// Copyright 2026 LumioLab. All Rights Reserved.

#include "LumioRainSurfaces.h"
#include "LumioRain.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/StaticMesh.h"
#include "Engine/Texture.h"
#include "GameFramework/Actor.h"
#include "Materials/MaterialInstance.h"
#include "Materials/MaterialInstanceDynamic.h"
#include "Materials/MaterialInterface.h"
#include "UObject/Package.h"
#include "UObject/UObjectGlobals.h"

namespace
{
	const TCHAR* LRSurfacePath = TEXT("/LumioRain/Materials/M_LR_Surface.M_LR_Surface");

	struct FLRRule { const TCHAR* Key; const TCHAR* Kind; };
	const FLRRule LRRules[] = {
		{ TEXT("ground"), TEXT("ground") }, { TEXT("path"), TEXT("ground") }, { TEXT("floor"), TEXT("ground") }, { TEXT("terrain"), TEXT("ground") }, { TEXT("road"), TEXT("ground") },
		{ TEXT("grass"), TEXT("plant") }, { TEXT("flower"), TEXT("plant") }, { TEXT("fern"), TEXT("plant") }, { TEXT("bush"), TEXT("plant") }, { TEXT("tree"), TEXT("plant") }, { TEXT("pine"), TEXT("plant") },
	};

	TWeakObjectPtr<UMaterialInterface> GLRSurface;
	TMap<TPair<TWeakObjectPtr<UMaterialInterface>, FName>, TWeakObjectPtr<UMaterialInstanceDynamic>> GLRCache;
}

void ULumioRainSurfaces::SetSurfaceMaterial(UMaterialInterface* Material) { GLRSurface = Material; }

UMaterialInterface* ULumioRainSurfaces::GetSurfaceMaterial()
{
	if (!GLRSurface.IsValid()) GLRSurface = LoadObject<UMaterialInterface>(nullptr, LRSurfacePath);
	return GLRSurface.Get();
}

void ULumioRainSurfaces::KindValues(FName Kind, float& Porosity, float& Puddles)
{
	Porosity = 0.6f; Puddles = 0.f;
	if (Kind == TEXT("ground")) { Porosity = 0.75f; Puddles = 1.f; }
	else if (Kind == TEXT("plant")) { Porosity = 0.4f; }
}

FName ULumioRainSurfaces::KindFor(const UStaticMeshComponent* C)
{
	if (!C) return TEXT("static");
	const AActor* A = C->GetOwner();
	if (A)
		for (const FName& Tag : A->Tags)
		{
			FString T = Tag.ToString().ToLower();
			if (T.RemoveFromStart(TEXT("lr_"))) return FName(*T);
		}
	FString Name = C->GetName().ToLower();
	if (A)
	{
		Name += TEXT(" ") + A->GetName().ToLower();
#if WITH_EDITOR
		Name += TEXT(" ") + A->GetActorLabel().ToLower();
#endif
	}
	if (const UStaticMesh* M = C->GetStaticMesh()) Name += TEXT(" ") + M->GetName().ToLower();
	for (const FLRRule& R : LRRules) if (Name.Contains(R.Key)) return R.Kind;
	return TEXT("static");
}

UMaterialInterface* ULumioRainSurfaces::Convert(UObject* Outer, UMaterialInterface* Src, FName Kind)
{
	if (!Src) return nullptr;
	const TPair<TWeakObjectPtr<UMaterialInterface>, FName> Key(Src, Kind);
	if (TWeakObjectPtr<UMaterialInstanceDynamic>* Hit = GLRCache.Find(Key)) if (Hit->IsValid()) return Hit->Get();
	UMaterialInterface* Base = GetSurfaceMaterial();
	if (!Base) { UE_LOG(LogTemp, Warning, TEXT("LumioRain: surface material missing")); return Src; }

	UMaterialInstanceDynamic* M = UMaterialInstanceDynamic::Create(Base, Outer ? Outer : GetTransientPackage());
	if (Src->GetBaseMaterial() == Base->GetBaseMaterial())
	{
		M->CopyParameterOverrides(Cast<UMaterialInstance>(Src));
	}
	else
	{
		UTexture* Tex = nullptr;
		for (const TCHAR* N : { TEXT("BaseColorTexture"), TEXT("Palette"), TEXT("BaseColor"), TEXT("Base Color"), TEXT("Texture"), TEXT("Albedo"), TEXT("Diffuse"), TEXT("Color") })
			if (Src->GetTextureParameterValue(FHashedMaterialParameterInfo(FName(N)), Tex) && Tex) break;
		if (!Tex)
		{
			TArray<UTexture*> Used;
			Src->GetUsedTextures(Used);
			for (UTexture* T : Used) if (T) { Tex = T; break; }
		}
		if (Tex) M->SetTextureParameterValue(TEXT("BaseColorTexture"), Tex);
		FLinearColor Tint;
		for (const TCHAR* N : { TEXT("Tint"), TEXT("BaseColorTint"), TEXT("Color") })
			if (Src->GetVectorParameterValue(FHashedMaterialParameterInfo(FName(N)), Tint)) { M->SetVectorParameterValue(TEXT("Tint"), Tint); break; }
		float Glow = 0.f;
		for (const TCHAR* N : { TEXT("GlowStrength"), TEXT("EmissiveStrength"), TEXT("Emissive") })
			if (Src->GetScalarParameterValue(FHashedMaterialParameterInfo(FName(N)), Glow) && Glow > 0.f) { M->SetScalarParameterValue(TEXT("EmissiveStrength"), Glow); break; }
		float Rough = 0.f;
		if (Src->GetScalarParameterValue(FHashedMaterialParameterInfo(FName(TEXT("Roughness"))), Rough)) M->SetScalarParameterValue(TEXT("Roughness"), Rough);
	}
	float Porosity = 0.6f, Puddles = 0.f;
	KindValues(Kind, Porosity, Puddles);
	M->SetScalarParameterValue(TEXT("Porosity"), Porosity);
	M->SetScalarParameterValue(TEXT("Puddles"), Puddles);
	GLRCache.Add(Key, M);
	return M;
}

int32 ULumioRainSurfaces::ApplyToComponent(UStaticMeshComponent* C, FName KindOverride)
{
	if (!C) return 0;
	const FName Kind = KindOverride.IsNone() ? KindFor(C) : KindOverride;
	UMaterialInterface* Base = GetSurfaceMaterial();
	int32 Count = 0;
	for (int32 i = 0; i < C->GetNumMaterials(); ++i)
	{
		UMaterialInterface* Src = C->GetMaterial(i);
		if (!Src) continue;
		if (UMaterialInstanceDynamic* D = Cast<UMaterialInstanceDynamic>(Src))
			if (Base && D->Parent == Base) continue;
		C->SetMaterial(i, Convert(C, Src, Kind));
		++Count;
	}
	return Count;
}

int32 ULumioRainSurfaces::ApplyToActor(AActor* Actor, FName KindOverride)
{
	if (!Actor || Actor->IsA<ALumioRain>()) return 0;
	TArray<UStaticMeshComponent*> Comps;
	Actor->GetComponents<UStaticMeshComponent>(Comps);
	int32 Count = 0;
	for (UStaticMeshComponent* C : Comps) Count += ApplyToComponent(C, KindOverride);
	TArray<AActor*> Attached;
	Actor->GetAttachedActors(Attached);
	for (AActor* A : Attached) Count += ApplyToActor(A, KindOverride);
	return Count;
}
