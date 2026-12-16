// Copyright 2026 LumioLab. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "LumioRainSurfaces.generated.h"

class AActor;
class UMaterialInterface;
class UStaticMeshComponent;

/**
 * Swaps materials for the LumioLab rain surface material so meshes get darker and glossy in the rain,
 * and flat ground grows puddles with ripple rings.
 * The kind of surface is guessed from actor and mesh names:
 *   ground, path, floor, terrain, road          -> "ground" (puddles, porosity 0.75)
 *   grass, flower, fern, bush, tree, pine       -> "plant"  (porosity 0.4)
 *   anything else                               -> "static" (porosity 0.6)
 * Add an actor tag "LR_Ground", "LR_Plant" or "LR_Static" to choose it yourself.
 */
UCLASS()
class LUMIORAIN_API ULumioRainSurfaces : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
public:
	/** Converts every static mesh under this actor (and actors attached to it). Returns how many material slots changed. */
	UFUNCTION(BlueprintCallable, Category = "LumioLab Rain", meta = (AdvancedDisplay = "KindOverride"))
	static int32 ApplyToActor(AActor* Actor, FName KindOverride = NAME_None);

	/** Converts one component. */
	UFUNCTION(BlueprintCallable, Category = "LumioLab Rain", meta = (AdvancedDisplay = "KindOverride"))
	static int32 ApplyToComponent(UStaticMeshComponent* Component, FName KindOverride = NAME_None);

	/** ground, plant or static. */
	UFUNCTION(BlueprintPure, Category = "LumioLab Rain")
	static FName KindFor(const UStaticMeshComponent* Component);

	/** Makes (or reuses) a rain surface material that keeps the source material's texture and colour. */
	UFUNCTION(BlueprintCallable, Category = "LumioLab Rain")
	static UMaterialInterface* Convert(UObject* Outer, UMaterialInterface* Source, FName Kind);

	/** Porosity / Puddles values for a kind. */
	static void KindValues(FName Kind, float& Porosity, float& Puddles);

	/** Base material used by Convert (set by the LumioLab Rain actor; loaded from the plugin if unset). */
	static void SetSurfaceMaterial(UMaterialInterface* Material);
	static UMaterialInterface* GetSurfaceMaterial();
};
