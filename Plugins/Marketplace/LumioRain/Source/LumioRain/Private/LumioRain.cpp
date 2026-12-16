// Copyright 2026 LumioLab. All Rights Reserved.

#include "LumioRain.h"
#include "LumioRainSurfaces.h"
#include "Components/StaticMeshComponent.h"
#include "Components/SceneCaptureComponent2D.h"
#include "Components/AudioComponent.h"
#include "Engine/StaticMesh.h"
#include "Engine/StaticMeshActor.h"
#include "Engine/TextureRenderTarget2D.h"
#include "Engine/World.h"
#include "Engine/Engine.h"
#include "EngineUtils.h"
#include "Materials/MaterialInterface.h"
#include "Materials/MaterialInstanceDynamic.h"
#include "Materials/MaterialParameterCollection.h"
#include "Kismet/KismetMaterialLibrary.h"
#include "Kismet/GameplayStatics.h"
#include "Camera/PlayerCameraManager.h"
#include "Sound/SoundBase.h"
#include "UObject/UObjectGlobals.h"

namespace
{
	TWeakObjectPtr<ALumioRain> GLastRain;
	float LRSmoothStep(float A, float B, float X) { const float T = FMath::Clamp((X - A) / (B - A), 0.f, 1.f); return T * T * (3.f - 2.f * T); }
	constexpr float OcclusionWidth = 6000.f;   // cm covered by the top-down capture
	constexpr float OcclusionHeight = 3500.f;  // capture plane above the camera
	constexpr float FallSpeed = 1900.f;        // average drop speed, cm/s (matches the material)
}

ALumioRain::ALumioRain()
{
	PrimaryActorTick.bCanEverTick = true;
	PrimaryActorTick.TickGroup = TG_PrePhysics;

	Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
	RootComponent = Root;

	auto MakeField = [this](const TCHAR* Name) {
		UStaticMeshComponent* C = CreateDefaultSubobject<UStaticMeshComponent>(Name);
		C->SetupAttachment(Root);
		C->SetMobility(EComponentMobility::Movable);
		C->SetCollisionEnabled(ECollisionEnabled::NoCollision);
		C->SetCastShadow(false);
		C->bReceivesDecals = false;
		C->bAffectDistanceFieldLighting = false;
		C->bAffectDynamicIndirectLighting = false;
		C->bVisibleInReflectionCaptures = false;
		C->bVisibleInRealTimeSkyCaptures = false;
		C->SetBoundsScale(80.f);   // the material moves the drops around the camera
		C->SetUsingAbsoluteLocation(true);
		C->SetUsingAbsoluteRotation(true);
		C->SetUsingAbsoluteScale(true);
		C->bSelectable = false;
		return C;
	};
	RainField = MakeField(TEXT("RainField"));
	SplashField = MakeField(TEXT("SplashField"));

	OcclusionCapture = CreateDefaultSubobject<USceneCaptureComponent2D>(TEXT("RainOcclusion"));
	OcclusionCapture->SetupAttachment(Root);
	OcclusionCapture->SetUsingAbsoluteLocation(true);
	OcclusionCapture->SetUsingAbsoluteRotation(true);
	OcclusionCapture->ProjectionType = ECameraProjectionMode::Orthographic;
	OcclusionCapture->OrthoWidth = OcclusionWidth;
	OcclusionCapture->CaptureSource = SCS_SceneDepth;
	OcclusionCapture->bCaptureEveryFrame = false;
	OcclusionCapture->bCaptureOnMovement = false;
	OcclusionCapture->bAlwaysPersistRenderingState = true;
	OcclusionCapture->ShowFlags.SetAtmosphere(false);
	OcclusionCapture->ShowFlags.SetFog(false);
	OcclusionCapture->ShowFlags.SetTranslucency(false);
	OcclusionCapture->ShowFlags.SetParticles(false);
	OcclusionCapture->ShowFlags.SetDynamicShadows(false);
	OcclusionCapture->ShowFlags.SetGlobalIllumination(false);
	OcclusionCapture->ShowFlags.SetLumenGlobalIllumination(false);
	OcclusionCapture->ShowFlags.SetLumenReflections(false);
	OcclusionCapture->ShowFlags.SetPostProcessing(false);
	OcclusionCapture->ShowFlags.SetSkyLighting(false);

	RainAudio = CreateDefaultSubobject<UAudioComponent>(TEXT("RainAudio"));
	RainAudio->SetupAttachment(Root);
	RainAudio->bAutoActivate = false;
	RainAudio->bAllowSpatialization = false;

	// plugin assets are loaded in LoadDefaultAssets (not here: assets loaded by a native class constructor
	// stay pinned in memory, which stops the editor from editing them)
}

ALumioRain* ALumioRain::GetLumioRain(const UObject* WorldContext)
{
	UWorld* W = GEngine ? GEngine->GetWorldFromContextObject(WorldContext, EGetWorldErrorMode::ReturnNull) : nullptr;
	if (GLastRain.IsValid() && (!W || GLastRain->GetWorld() == W)) return GLastRain.Get();
	if (W) { TActorIterator<ALumioRain> It(W); if (It) return *It; }
	return nullptr;
}

// ------------------------------------------------------------------ lifecycle

void ALumioRain::OnConstruction(const FTransform& Transform)
{
	Super::OnConstruction(Transform);
	GLastRain = this;
	EnsureRuntimeObjects();
	if (!HasActorBegunPlay())
	{
		Rain = FromRain = ToRain = FMath::Clamp(StartRain, 0.f, 1.f);
		FadeT = 1.f;
		Wetness = Rain;
		UpdateAll(0.f);
	}
}

#if WITH_EDITOR
void ALumioRain::PostEditChangeProperty(FPropertyChangedEvent& Event)
{
	Super::PostEditChangeProperty(Event);
	if (!HasActorBegunPlay())
	{
		Rain = FromRain = ToRain = FMath::Clamp(StartRain, 0.f, 1.f);
		FadeT = 1.f;
		Wetness = Rain;
		UpdateAll(0.f);
	}
}
#endif

void ALumioRain::BeginPlay()
{
	Super::BeginPlay();
	GLastRain = this;
	SetupPlay();
}

void ALumioRain::EndPlay(const EEndPlayReason::Type Reason)
{
	if (GLastRain.Get() == this) GLastRain.Reset();
	Super::EndPlay(Reason);
}

void ALumioRain::LoadDefaultAssets()
{
	// Filled in once on a placed actor and saved with the level, so the assets are cooked with it.
	if (!Collection) Collection = LoadObject<UMaterialParameterCollection>(nullptr, TEXT("/LumioRain/Materials/MPC_LumioRain.MPC_LumioRain"));
	if (!RainMaterial) RainMaterial = LoadObject<UMaterialInterface>(nullptr, TEXT("/LumioRain/Materials/M_LR_Rain.M_LR_Rain"));
	if (!SplashMaterial) SplashMaterial = LoadObject<UMaterialInterface>(nullptr, TEXT("/LumioRain/Materials/M_LR_Splash.M_LR_Splash"));
	if (!SurfaceMaterial) SurfaceMaterial = LoadObject<UMaterialInterface>(nullptr, TEXT("/LumioRain/Materials/M_LR_Surface.M_LR_Surface"));
	if (!RainLoop && !bDefaultsLoaded) RainLoop = LoadObject<USoundBase>(nullptr, TEXT("/LumioRain/Audio/SW_LR_RainLoop.SW_LR_RainLoop"));
	if (!FieldMesh) FieldMesh = LoadObject<UStaticMesh>(nullptr, TEXT("/LumioRain/Meshes/SM_LR_RainField.SM_LR_RainField"));
	bDefaultsLoaded = true;
	for (UStaticMeshComponent* C : { RainField.Get(), SplashField.Get() })
		if (C && FieldMesh && C->GetStaticMesh() != FieldMesh) C->SetStaticMesh(FieldMesh);
}

void ALumioRain::EnsureRuntimeObjects()
{
	LoadDefaultAssets();
	auto MID = [this](TObjectPtr<UMaterialInstanceDynamic>& Out, UMaterialInterface* Base, UPrimitiveComponent* C) {
		if (!Base || !C) return;
		if (!Out || Out->Parent != Base) Out = UMaterialInstanceDynamic::Create(Base, this);
		C->SetMaterial(0, Out);
	};
	MID(RainMID, RainMaterial, RainField);
	MID(SplashMID, SplashMaterial, SplashField);
	if (!OcclusionRT && GetWorld())
	{
		OcclusionRT = NewObject<UTextureRenderTarget2D>(this, TEXT("LR_OcclusionRT"), RF_Transient);
		OcclusionRT->RenderTargetFormat = RTF_R32f;
		OcclusionRT->ClearColor = FLinearColor(1e6f, 0, 0, 0);
		OcclusionRT->bAutoGenerateMips = false;
		OcclusionRT->Filter = TF_Nearest;
		OcclusionRT->InitAutoFormat(256, 256);
		OcclusionRT->UpdateResourceImmediate(true);
		OcclusionCapture->TextureTarget = OcclusionRT;
		LastOcclusionCenter = FVector(1e9);
	}
	for (UMaterialInstanceDynamic* M : { RainMID.Get(), SplashMID.Get() })
		if (M && OcclusionRT) M->SetTextureParameterValue(TEXT("Occlusion"), OcclusionRT);
	OcclusionCapture->HiddenComponents.Reset();
	OcclusionCapture->HiddenComponents.Add(RainField);
	OcclusionCapture->HiddenComponents.Add(SplashField);
}

void ALumioRain::SetupPlay()
{
	if (bPlayReady) return;
	bPlayReady = true;
	EnsureRuntimeObjects();
	Rain = FromRain = ToRain = FMath::Clamp(StartRain, 0.f, 1.f);
	FadeT = 1.f;
	Wetness = Rain;
	if (RainLoop)
	{
		RainAudio->SetSound(RainLoop);
		RainAudio->SetVolumeMultiplier(0.001f);
		RainAudio->Play();
	}
	if (SurfaceMaterial) ULumioRainSurfaces::SetSurfaceMaterial(SurfaceMaterial);
	for (AActor* A : ApplySurfacesTo) if (A) ULumioRainSurfaces::ApplyToActor(A);
	if (bApplySurfacesToWholeLevel)
		for (TActorIterator<AStaticMeshActor> It(GetWorld()); It; ++It) ULumioRainSurfaces::ApplyToActor(*It);
	UpdateAll(0.f);
}

void ALumioRain::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);
	if (bManualTick) return;
	UWorld* W = GetWorld();
	const bool bGame = W && W->IsGameWorld();
	if (!bGame && !bPreviewInEditor) return;
	AdvanceSimulation(DeltaSeconds);
}

void ALumioRain::AdvanceSimulation(float Dt)
{
	SimTime += Dt;
	if (SimTime > 3600.0) SimTime -= 3600.0;
	if (FadeT < 1.f)
	{
		FadeT = FMath::Min(1.f, FadeT + Dt / FadeLen);
		Rain = FMath::Lerp(FromRain, ToRain, LRSmoothStep(0.f, 1.f, FadeT));
	}
	if (Rain > 0.05f) Wetness = FMath::Min(1.f, Wetness + Dt * Rain / FMath::Max(WetSeconds, 1.f));
	else Wetness = FMath::Max(0.f, Wetness - Dt / FMath::Max(DrySeconds, 1.f));
	UpdateAll(Dt);
}

// ------------------------------------------------------------------ API

void ALumioRain::SetRain(float Amount, float Seconds)
{
	FromRain = Rain;
	ToRain = FMath::Clamp(Amount, 0.f, 1.f);
	FadeLen = Seconds < 0.f ? FadeSeconds : Seconds;
	if (FadeLen <= 0.f)
	{
		FadeT = 1.f;
		Rain = ToRain;
		UpdateAll(0.f);
	}
	else FadeT = 0.f;
	OnRainChanged.Broadcast(ToRain);
}

void ALumioRain::SetWetness(float NewWetness)
{
	Wetness = FMath::Clamp(NewWetness, 0.f, 1.f);
	UpdateAll(0.f);
}

int32 ALumioRain::ApplySurfaces(AActor* Target) { return ULumioRainSurfaces::ApplyToActor(Target); }

// ------------------------------------------------------------------ update

void ALumioRain::SetScalar(FName Name, float V) { if (Collection && GetWorld()) UKismetMaterialLibrary::SetScalarParameterValue(this, Collection, Name, V); }
void ALumioRain::SetVector(FName Name, const FLinearColor& V) { if (Collection && GetWorld()) UKismetMaterialLibrary::SetVectorParameterValue(this, Collection, Name, V); }

FVector ALumioRain::GetViewLocation() const
{
	if (bUseViewLocationOverride) return ViewLocationOverride;
	UWorld* W = GetWorld();
	if (!W) return GetActorLocation();
	if (W->IsGameWorld())
		if (APlayerCameraManager* PCM = UGameplayStatics::GetPlayerCameraManager(this, 0))
			return PCM->GetCameraLocation();
	if (W->ViewLocationsRenderedLastFrame.Num() > 0) return W->ViewLocationsRenderedLastFrame[0];
	return GetActorLocation();
}

void ALumioRain::UpdateAll(float Dt)
{
	const FVector View = GetViewLocation();
	SetScalar(TEXT("LR_Time"), (float)SimTime);
	SetScalar(TEXT("LR_Wetness"), Wetness);
	SetScalar(TEXT("LR_Rain"), Rain);
	SetScalar(TEXT("LR_Bright"), Brightness);
	SetVector(TEXT("LR_Tilt"), FLinearColor((float)WindTilt.X * FallSpeed, (float)WindTilt.Y * FallSpeed, 0.f, 0.f));
	if (RainField) RainField->SetWorldLocation(View);
	if (SplashField) SplashField->SetWorldLocation(View);
	if (RainField) RainField->SetVisibility(Rain > 0.005f);
	if (SplashField) SplashField->SetVisibility(Rain > 0.005f);
	UpdateOcclusion(Dt, View);
	if (RainAudio && RainAudio->IsPlaying()) RainAudio->SetVolumeMultiplier(FMath::Max(0.001f, Rain * 0.9f * Volume));
}

void ALumioRain::UpdateOcclusion(float Dt, const FVector& View)
{
	if (!OcclusionRT || !OcclusionCapture) return;
	const FVector Center(FMath::GridSnap(View.X, 200.0), FMath::GridSnap(View.Y, 200.0), View.Z + OcclusionHeight);
	SetVector(TEXT("LR_Occlusion"), FLinearColor((float)Center.X, (float)Center.Y, bRainOcclusion ? (float)Center.Z : -1e7f, OcclusionWidth));
	if (!bRainOcclusion || Rain < 0.005f) return;
	OcclusionTimer -= Dt;
	if (FVector::DistSquared(Center, LastOcclusionCenter) > 1.f || OcclusionTimer <= 0.f)
	{
		OcclusionTimer = 2.f;
		LastOcclusionCenter = Center;
		OcclusionCapture->SetWorldLocationAndRotation(Center, FRotator(-90.f, 0.f, 0.f));
		OcclusionCapture->CaptureScene();
	}
}
