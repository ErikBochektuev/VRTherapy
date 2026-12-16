// Copyright 2026 LumioLab. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "GameFramework/HUD.h"
#include "GameFramework/GameModeBase.h"
#include "LumioRainDemo.generated.h"

class UCameraComponent;

/** Demo camera: slow auto orbit; drag with the mouse to orbit, wheel to zoom. R rain on/off, 1-4 strength, D dry the ground. */
UCLASS()
class LUMIORAIN_API ALumioRainDemoPawn : public APawn
{
	GENERATED_BODY()
public:
	ALumioRainDemoPawn();
	virtual void Tick(float DeltaSeconds) override;
	virtual void BeginPlay() override;

	UPROPERTY(VisibleAnywhere, Category = "Demo")
	TObjectPtr<UCameraComponent> Camera;

	UPROPERTY(EditAnywhere, Category = "Demo")
	FVector Target = FVector(0, 0, 120);
	UPROPERTY(EditAnywhere, Category = "Demo")
	float Yaw = 30.f;
	UPROPERTY(EditAnywhere, Category = "Demo")
	float Pitch = -12.f;
	UPROPERTY(EditAnywhere, Category = "Demo")
	float Distance = 1300.f;
	UPROPERTY(EditAnywhere, Category = "Demo")
	bool bAutoOrbit = true;

	void Place();
};

UCLASS()
class LUMIORAIN_API ALumioRainDemoHUD : public AHUD
{
	GENERATED_BODY()
public:
	virtual void DrawHUD() override;
	virtual void NotifyHitBoxClick(FName BoxName) override;
};

UCLASS()
class LUMIORAIN_API ALumioRainDemoGameMode : public AGameModeBase
{
	GENERATED_BODY()
public:
	ALumioRainDemoGameMode();
};
