// Copyright 2026 LumioLab. All Rights Reserved.

#include "LumioRainDemo.h"
#include "LumioRain.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/PlayerController.h"
#include "Engine/Canvas.h"
#include "Engine/Engine.h"
#include "Engine/Font.h"
#include "InputCoreTypes.h"

namespace
{
	struct FLRDemoButton { const TCHAR* Label; float Amount; };
	const FLRDemoButton LRDemoButtons[] = {
		{ TEXT("Stop"), 0.f }, { TEXT("1 Drizzle"), 0.15f }, { TEXT("2 Light"), 0.4f }, { TEXT("3 Rain"), 0.7f }, { TEXT("4 Downpour"), 1.f } };
}

ALumioRainDemoPawn::ALumioRainDemoPawn()
{
	PrimaryActorTick.bCanEverTick = true;
	Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	RootComponent = Camera;
	Camera->FieldOfView = 70.f;
	AutoPossessPlayer = EAutoReceiveInput::Player0;
}

void ALumioRainDemoPawn::BeginPlay()
{
	Super::BeginPlay();
	if (APlayerController* PC = Cast<APlayerController>(GetController()))
	{
		PC->bShowMouseCursor = true;
		PC->bEnableClickEvents = true;
		FInputModeGameAndUI Mode;
		Mode.SetHideCursorDuringCapture(false);
		PC->SetInputMode(Mode);
	}
	Place();
}

void ALumioRainDemoPawn::Place()
{
	const FRotator R(Pitch, Yaw, 0.f);
	SetActorLocationAndRotation(Target - R.Vector() * Distance, R);
}

void ALumioRainDemoPawn::Tick(float Dt)
{
	Super::Tick(Dt);
	APlayerController* PC = Cast<APlayerController>(GetController());
	if (!PC) return;
	if (PC->IsInputKeyDown(EKeys::LeftMouseButton) || PC->IsInputKeyDown(EKeys::RightMouseButton))
	{
		float Dx = 0.f, Dy = 0.f;
		PC->GetInputMouseDelta(Dx, Dy);
		if (!FMath::IsNearlyZero(Dx) || !FMath::IsNearlyZero(Dy)) bAutoOrbit = false;
		Yaw += Dx * 2.5f;
		Pitch = FMath::Clamp(Pitch + Dy * 2.f, -70.f, 10.f);
	}
	if (PC->WasInputKeyJustPressed(EKeys::MouseScrollUp)) Distance = FMath::Max(300.f, Distance - 100.f);
	if (PC->WasInputKeyJustPressed(EKeys::MouseScrollDown)) Distance = FMath::Min(3500.f, Distance + 100.f);
	if (bAutoOrbit) Yaw += Dt * 3.f;
	Place();

	ALumioRain* Rain = ALumioRain::GetLumioRain(this);
	if (!Rain) return;
	if (PC->WasInputKeyJustPressed(EKeys::R)) Rain->SetRain(Rain->GetTargetRain() > 0.05f ? 0.f : 0.8f);
	if (PC->WasInputKeyJustPressed(EKeys::One)) Rain->SetRain(0.15f);
	if (PC->WasInputKeyJustPressed(EKeys::Two)) Rain->SetRain(0.4f);
	if (PC->WasInputKeyJustPressed(EKeys::Three)) Rain->SetRain(0.7f);
	if (PC->WasInputKeyJustPressed(EKeys::Four)) Rain->SetRain(1.f);
	if (PC->WasInputKeyJustPressed(EKeys::D)) Rain->SetWetness(0.f);
}

void ALumioRainDemoHUD::DrawHUD()
{
	Super::DrawHUD();
	ALumioRain* Rain = ALumioRain::GetLumioRain(this);
	if (!Canvas || !Rain || !GEngine) return;
	const float S = FMath::Max(0.75f, Canvas->ClipY / 1080.f);
	const float BW = 130.f * S, BH = 30.f * S, Pad = 8.f * S;
	UFont* Font = GEngine->GetSmallFont();
	DrawRect(FLinearColor(0.f, 0.f, 0.f, 0.45f), Pad, Pad, 5.f * (BW + Pad) + Pad, BH * 2.f + Pad * 3.f);
	DrawText(FString::Printf(TEXT("Rain %.0f%%   ground wetness %.0f%%"), Rain->Rain * 100.f, Rain->Wetness * 100.f),
		FLinearColor::White, Pad * 2.f, Pad * 1.6f, Font, S * 1.2f);
	const int32 N = UE_ARRAY_COUNT(LRDemoButtons);
	for (int32 i = 0; i < N; ++i)
	{
		const float X = Pad * 2.f + i * (BW + Pad), Y = Pad * 2.f + BH;
		const bool bOn = FMath::IsNearlyEqual(Rain->GetTargetRain(), LRDemoButtons[i].Amount, 0.01f);
		DrawRect(bOn ? FLinearColor(0.55f, 0.75f, 0.95f, 0.9f) : FLinearColor(1.f, 1.f, 1.f, 0.15f), X, Y, BW, BH);
		DrawText(LRDemoButtons[i].Label, bOn ? FLinearColor::Black : FLinearColor::White, X + 8.f * S, Y + 7.f * S, Font, S * 1.1f);
		AddHitBox(FVector2D(X, Y), FVector2D(BW, BH), FName(*FString::Printf(TEXT("LR_%d"), i)), true);
	}
	const FString Hint = TEXT("Drag to orbit   wheel to zoom   R rain on/off   1-4 strength   D dry ground");
	DrawRect(FLinearColor(0.f, 0.f, 0.f, 0.45f), Pad, Canvas->ClipY - 34.f * S, Canvas->ClipX - Pad * 2.f, 28.f * S);
	DrawText(Hint, FLinearColor::White, Pad + 8.f * S, Canvas->ClipY - 28.f * S, Font, S * 1.1f);
}

void ALumioRainDemoHUD::NotifyHitBoxClick(FName BoxName)
{
	Super::NotifyHitBoxClick(BoxName);
	FString S = BoxName.ToString();
	if (!S.RemoveFromStart(TEXT("LR_"))) return;
	const int32 i = FCString::Atoi(*S);
	if (i < 0 || i >= (int32)UE_ARRAY_COUNT(LRDemoButtons)) return;
	if (ALumioRain* Rain = ALumioRain::GetLumioRain(this)) Rain->SetRain(LRDemoButtons[i].Amount);
}

ALumioRainDemoGameMode::ALumioRainDemoGameMode()
{
	DefaultPawnClass = ALumioRainDemoPawn::StaticClass();
	HUDClass = ALumioRainDemoHUD::StaticClass();
}
