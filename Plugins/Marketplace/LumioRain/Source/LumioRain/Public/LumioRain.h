// Copyright 2026 LumioLab. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "LumioRain.generated.h"

class UStaticMeshComponent;
class USceneCaptureComponent2D;
class UAudioComponent;
class USoundBase;
class UMaterialInterface;
class UMaterialInstanceDynamic;
class UMaterialParameterCollection;
class UTextureRenderTarget2D;
class UStaticMesh;

DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FLumioRainChanged, float, TargetAmount);

/**
 * LumioLab Rain: rain streaks around the camera that stop under cover, splashes where drops land,
 * a rain sound loop, and surfaces that soak, shine and collect puddles with ripples.
 * It never touches your sky, lights, fog or exposure.
 *
 *   Rain->SetRain(1.f, 5.f);   // downpour, fading in over 5 seconds
 *   Rain->SetRain(0.f);        // stop (the ground keeps drying for a while)
 */
UCLASS(Blueprintable, meta = (DisplayName = "LumioLab Rain"))
class LUMIORAIN_API ALumioRain : public AActor
{
	GENERATED_BODY()
public:
	ALumioRain();

	/** The rain actor in the current world (the last one that began play or was placed). */
	UFUNCTION(BlueprintPure, Category = "LumioLab Rain", meta = (WorldContext = "WorldContext"))
	static ALumioRain* GetLumioRain(const UObject* WorldContext);

	// ---------------------------------------------------------------- rain

	/** Rain amount when the level starts (0 = none, 1 = downpour). The ground starts this wet too. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rain", meta = (ClampMin = 0, ClampMax = 1))
	float StartRain = 0.7f;

	/** Default fade time used by SetRain when Seconds is negative. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rain", meta = (ClampMin = 0))
	float FadeSeconds = 4.f;

	/** Seconds of heavy rain for a full soak. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rain", meta = (ClampMin = 1))
	float WetSeconds = 25.f;

	/** Seconds to dry out after the rain stops. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rain", meta = (ClampMin = 1))
	float DrySeconds = 90.f;

	/** Constant slant of the rain: horizontal drift per unit of fall (X, Y). */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rain")
	FVector2D WindTilt = FVector2D(0.15f, 0.05f);

	/** Brightness of streaks and splashes. Lower it for night scenes. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rain", meta = (ClampMin = 0))
	float Brightness = 1.f;

	// ---------------------------------------------------------------- scene

	/** Actors whose static meshes switch to the rain surface material on Begin Play (wetness, puddles, ripples). */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Scene")
	TArray<TObjectPtr<AActor>> ApplySurfacesTo;

	/** Convert every static mesh actor in the level on Begin Play. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Scene")
	bool bApplySurfacesToWholeLevel = false;

	/** Stop rain under roofs, rocks and trees (a small top-down depth capture around the camera). */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Scene")
	bool bRainOcclusion = true;

	/** Animate the rain in the editor viewport too. */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Scene")
	bool bPreviewInEditor = true;

	// ---------------------------------------------------------------- audio

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Audio")
	TObjectPtr<USoundBase> RainLoop;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Audio", meta = (ClampMin = 0, ClampMax = 1))
	float Volume = 1.f;

	// ---------------------------------------------------------------- events

	/** Fires when SetRain is called, with the amount it fades to. */
	UPROPERTY(BlueprintAssignable, Category = "LumioLab Rain")
	FLumioRainChanged OnRainChanged;

	// ---------------------------------------------------------------- live values

	/** Current rain amount, 0..1. */
	UPROPERTY(VisibleInstanceOnly, BlueprintReadOnly, Transient, Category = "Live")
	float Rain = 0.f;

	/** 0 dry .. 1 soaked. Builds up while it rains, dries slowly afterwards. Handy for footstep sounds. */
	UPROPERTY(VisibleInstanceOnly, BlueprintReadOnly, Transient, Category = "Live")
	float Wetness = 0.f;

	// ---------------------------------------------------------------- API

	/** Fade the rain to Amount (0 = none, 1 = downpour) over Seconds (negative = FadeSeconds). */
	UFUNCTION(BlueprintCallable, Category = "LumioLab Rain")
	void SetRain(float Amount, float Seconds = -1.f);

	UFUNCTION(BlueprintPure, Category = "LumioLab Rain")
	bool IsRaining() const { return Rain > 0.05f; }

	/** The amount the rain is fading towards. */
	UFUNCTION(BlueprintPure, Category = "LumioLab Rain")
	float GetTargetRain() const { return ToRain; }

	/** Jump the ground wetness straight to a value (0..1), e.g. D in the demo dries it at once. */
	UFUNCTION(BlueprintCallable, Category = "LumioLab Rain")
	void SetWetness(float NewWetness);

	/** Make the static meshes of this actor (and actors attached to it) react to the rain. Call it for things you spawn later. */
	UFUNCTION(BlueprintCallable, Category = "LumioLab Rain")
	int32 ApplySurfaces(AActor* Target);

	/** Advance the simulation by Dt seconds (for frame-exact recording; see bManualTick). */
	UFUNCTION(BlueprintCallable, Category = "LumioLab Rain")
	void AdvanceSimulation(float Dt);

	/** When true, Tick does nothing and you drive time with AdvanceSimulation (offline recording). */
	UPROPERTY(BlueprintReadWrite, Transient, Category = "LumioLab Rain")
	bool bManualTick = false;

	/** Where the rain is centred when you drive the view yourself (editor tools, scene captures). */
	UPROPERTY(BlueprintReadWrite, Transient, Category = "LumioLab Rain")
	FVector ViewLocationOverride = FVector::ZeroVector;
	UPROPERTY(BlueprintReadWrite, Transient, Category = "LumioLab Rain")
	bool bUseViewLocationOverride = false;

	// ---------------------------------------------------------------- components

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<USceneComponent> Root;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UStaticMeshComponent> RainField;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UStaticMeshComponent> SplashField;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<USceneCaptureComponent2D> OcclusionCapture;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	TObjectPtr<UAudioComponent> RainAudio;

	// ---------------------------------------------------------------- assets (filled in from the plugin)

	UPROPERTY(EditAnywhere, BlueprintReadOnly, AdvancedDisplay, Category = "Assets")
	TObjectPtr<UMaterialParameterCollection> Collection;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, AdvancedDisplay, Category = "Assets")
	TObjectPtr<UMaterialInterface> RainMaterial;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, AdvancedDisplay, Category = "Assets")
	TObjectPtr<UMaterialInterface> SplashMaterial;
	/** Base material that ApplySurfaces switches meshes to. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, AdvancedDisplay, Category = "Assets")
	TObjectPtr<UMaterialInterface> SurfaceMaterial;
	/** The 9,000-quad mesh the rain and splash materials move around the camera. */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, AdvancedDisplay, Category = "Assets")
	TObjectPtr<UStaticMesh> FieldMesh;

	virtual void Tick(float DeltaSeconds) override;
	virtual bool ShouldTickIfViewportsOnly() const override { return bPreviewInEditor; }
	virtual void OnConstruction(const FTransform& Transform) override;
	virtual void BeginPlay() override;
	virtual void EndPlay(const EEndPlayReason::Type Reason) override;
#if WITH_EDITOR
	virtual void PostEditChangeProperty(FPropertyChangedEvent& Event) override;
#endif

private:
	float FromRain = 0.f, ToRain = 0.f;
	float FadeT = 1.f, FadeLen = 1.f;
	float OcclusionTimer = 0.f;
	double SimTime = 0.0;
	FVector LastOcclusionCenter = FVector(1e9);
	bool bPlayReady = false;
	/** Set once the defaults were filled in, so a sound the user cleared stays cleared. */
	UPROPERTY()
	bool bDefaultsLoaded = false;

	UPROPERTY(Transient)
	TObjectPtr<UMaterialInstanceDynamic> RainMID;
	UPROPERTY(Transient)
	TObjectPtr<UMaterialInstanceDynamic> SplashMID;
	UPROPERTY(Transient)
	TObjectPtr<UTextureRenderTarget2D> OcclusionRT;

	void LoadDefaultAssets();
	void EnsureRuntimeObjects();
	void SetupPlay();
	void UpdateAll(float Dt);
	void UpdateOcclusion(float Dt, const FVector& View);
	FVector GetViewLocation() const;
	void SetScalar(FName Name, float V);
	void SetVector(FName Name, const FLinearColor& V);
};
