// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LumioRainSurfaces.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeLumioRainSurfaces() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UMaterialInterface(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_LumioRain(ETypeConstructPhase);
LUMIORAIN_API UClass* Z_Construct_UClass_ULumioRainSurfaces(ETypeConstructPhase);
LUMIORAIN_API UClass* Z_Construct_UClass_ULumioRainSurfaces(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Class ULumioRainSurfaces Function ApplyToActor *********************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ULumioRainSurfaces_ApplyToActor_Statics
struct UHT_STATICS
{
	struct LumioRainSurfaces_eventApplyToActor_Parms
	{
		AActor* Actor;
		FName KindOverride;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "AdvancedDisplay", "KindOverride" },
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** Converts every static mesh under this actor (and actors attached to it). Returns how many material slots changed. */" },
		{ "CPP_Default_KindOverride", "None" },
		{ "ModuleRelativePath", "Public/LumioRainSurfaces.h" },
		{ "ToolTip", "Converts every static mesh under this actor (and actors attached to it). Returns how many material slots changed." },
	};
#endif // WITH_METADATA

// ********** Begin Function ApplyToActor constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Actor;
	static const UECodeGen_Private::FNamePropertyParams NewProp_KindOverride;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ApplyToActor constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ApplyToActor Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Actor = { "Actor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRainSurfaces_eventApplyToActor_Parms, Actor), Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_KindOverride = { "KindOverride", nullptr, (EPropertyFlags)0x0010040000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRainSurfaces_eventApplyToActor_Parms, KindOverride), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRainSurfaces_eventApplyToActor_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Actor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_KindOverride,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ApplyToActor Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ULumioRainSurfaces, nullptr, "ApplyToActor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::LumioRainSurfaces_eventApplyToActor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::LumioRainSurfaces_eventApplyToActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ULumioRainSurfaces_ApplyToActor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ULumioRainSurfaces::execApplyToActor)
{
	P_GET_OBJECT(AActor,Z_Param_Actor);
	P_GET_PROPERTY(FNameProperty,Z_Param_KindOverride);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=ULumioRainSurfaces::ApplyToActor(Z_Param_Actor,Z_Param_KindOverride);
	P_NATIVE_END;
}
// ********** End Class ULumioRainSurfaces Function ApplyToActor ***********************************

// ********** Begin Class ULumioRainSurfaces Function ApplyToComponent *****************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ULumioRainSurfaces_ApplyToComponent_Statics
struct UHT_STATICS
{
	struct LumioRainSurfaces_eventApplyToComponent_Parms
	{
		UStaticMeshComponent* Component;
		FName KindOverride;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "AdvancedDisplay", "KindOverride" },
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** Converts one component. */" },
		{ "CPP_Default_KindOverride", "None" },
		{ "ModuleRelativePath", "Public/LumioRainSurfaces.h" },
		{ "ToolTip", "Converts one component." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Component_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function ApplyToComponent constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Component;
	static const UECodeGen_Private::FNamePropertyParams NewProp_KindOverride;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ApplyToComponent constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ApplyToComponent Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Component = { "Component", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRainSurfaces_eventApplyToComponent_Parms, Component), Z_Construct_UClass_UStaticMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Component_MetaData), NewProp_Component_MetaData) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_KindOverride = { "KindOverride", nullptr, (EPropertyFlags)0x0010040000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRainSurfaces_eventApplyToComponent_Parms, KindOverride), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRainSurfaces_eventApplyToComponent_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Component,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_KindOverride,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ApplyToComponent Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ULumioRainSurfaces, nullptr, "ApplyToComponent", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::LumioRainSurfaces_eventApplyToComponent_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::LumioRainSurfaces_eventApplyToComponent_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ULumioRainSurfaces_ApplyToComponent(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ULumioRainSurfaces::execApplyToComponent)
{
	P_GET_OBJECT(UStaticMeshComponent,Z_Param_Component);
	P_GET_PROPERTY(FNameProperty,Z_Param_KindOverride);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=ULumioRainSurfaces::ApplyToComponent(Z_Param_Component,Z_Param_KindOverride);
	P_NATIVE_END;
}
// ********** End Class ULumioRainSurfaces Function ApplyToComponent *******************************

// ********** Begin Class ULumioRainSurfaces Function Convert **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ULumioRainSurfaces_Convert_Statics
struct UHT_STATICS
{
	struct LumioRainSurfaces_eventConvert_Parms
	{
		UObject* Outer;
		UMaterialInterface* Source;
		FName Kind;
		UMaterialInterface* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** Makes (or reuses) a rain surface material that keeps the source material's texture and colour. */" },
		{ "ModuleRelativePath", "Public/LumioRainSurfaces.h" },
		{ "ToolTip", "Makes (or reuses) a rain surface material that keeps the source material's texture and colour." },
	};
#endif // WITH_METADATA

// ********** Begin Function Convert constinit property declarations *******************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Outer;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Source;
	static const UECodeGen_Private::FNamePropertyParams NewProp_Kind;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Convert constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Convert Property Definitions ******************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Outer = { "Outer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRainSurfaces_eventConvert_Parms, Outer), Z_Construct_UClass_UObject, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Source = { "Source", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRainSurfaces_eventConvert_Parms, Source), Z_Construct_UClass_UMaterialInterface, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_Kind = { "Kind", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRainSurfaces_eventConvert_Parms, Kind), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRainSurfaces_eventConvert_Parms, ReturnValue), Z_Construct_UClass_UMaterialInterface, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Outer,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Source,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Kind,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function Convert Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ULumioRainSurfaces, nullptr, "Convert", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::LumioRainSurfaces_eventConvert_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::LumioRainSurfaces_eventConvert_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ULumioRainSurfaces_Convert(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ULumioRainSurfaces::execConvert)
{
	P_GET_OBJECT(UObject,Z_Param_Outer);
	P_GET_OBJECT(UMaterialInterface,Z_Param_Source);
	P_GET_PROPERTY(FNameProperty,Z_Param_Kind);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UMaterialInterface**)Z_Param__Result=ULumioRainSurfaces::Convert(Z_Param_Outer,Z_Param_Source,Z_Param_Kind);
	P_NATIVE_END;
}
// ********** End Class ULumioRainSurfaces Function Convert ****************************************

// ********** Begin Class ULumioRainSurfaces Function KindFor **************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ULumioRainSurfaces_KindFor_Statics
struct UHT_STATICS
{
	struct LumioRainSurfaces_eventKindFor_Parms
	{
		const UStaticMeshComponent* Component;
		FName ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** ground, plant or static. */" },
		{ "ModuleRelativePath", "Public/LumioRainSurfaces.h" },
		{ "ToolTip", "ground, plant or static." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Component_MetaData[] = {
		{ "EditInline", "true" },
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function KindFor constinit property declarations *******************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Component;
	static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function KindFor constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function KindFor Property Definitions ******************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Component = { "Component", nullptr, (EPropertyFlags)0x0010000000080082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRainSurfaces_eventKindFor_Parms, Component), Z_Construct_UClass_UStaticMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Component_MetaData), NewProp_Component_MetaData) };
const UECodeGen_Private::FNamePropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Name, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRainSurfaces_eventKindFor_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Component,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function KindFor Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ULumioRainSurfaces, nullptr, "KindFor", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::LumioRainSurfaces_eventKindFor_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::LumioRainSurfaces_eventKindFor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ULumioRainSurfaces_KindFor(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ULumioRainSurfaces::execKindFor)
{
	P_GET_OBJECT(UStaticMeshComponent,Z_Param_Component);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FName*)Z_Param__Result=ULumioRainSurfaces::KindFor(Z_Param_Component);
	P_NATIVE_END;
}
// ********** End Class ULumioRainSurfaces Function KindFor ****************************************

// ********** Begin Class ULumioRainSurfaces *******************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ULumioRainSurfaces_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Comment", "/**\n * Swaps materials for the LumioLab rain surface material so meshes get darker and glossy in the rain,\n * and flat ground grows puddles with ripple rings.\n * The kind of surface is guessed from actor and mesh names:\n *   ground, path, floor, terrain, road          -> \"ground\" (puddles, porosity 0.75)\n *   grass, flower, fern, bush, tree, pine       -> \"plant\"  (porosity 0.4)\n *   anything else                               -> \"static\" (porosity 0.6)\n * Add an actor tag \"LR_Ground\", \"LR_Plant\" or \"LR_Static\" to choose it yourself.\n */" },
		{ "IncludePath", "LumioRainSurfaces.h" },
		{ "ModuleRelativePath", "Public/LumioRainSurfaces.h" },
		{ "ToolTip", "Swaps materials for the LumioLab rain surface material so meshes get darker and glossy in the rain,\nand flat ground grows puddles with ripple rings.\nThe kind of surface is guessed from actor and mesh names:\n  ground, path, floor, terrain, road          -> \"ground\" (puddles, porosity 0.75)\n  grass, flower, fern, bush, tree, pine       -> \"plant\"  (porosity 0.4)\n  anything else                               -> \"static\" (porosity 0.6)\nAdd an actor tag \"LR_Ground\", \"LR_Plant\" or \"LR_Static\" to choose it yourself." },
	};
#endif // WITH_METADATA

// ********** Begin Class ULumioRainSurfaces constinit property declarations ***********************
// ********** End Class ULumioRainSurfaces constinit property declarations *************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ApplyToActor"), .Pointer = &ULumioRainSurfaces::execApplyToActor },
		{ .NameUTF8 = UTF8TEXT("ApplyToComponent"), .Pointer = &ULumioRainSurfaces::execApplyToComponent },
		{ .NameUTF8 = UTF8TEXT("Convert"), .Pointer = &ULumioRainSurfaces::execConvert },
		{ .NameUTF8 = UTF8TEXT("KindFor"), .Pointer = &ULumioRainSurfaces::execKindFor },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ULumioRainSurfaces_ApplyToActor, "ApplyToActor" }, // d0eb54c9821fc80264e90b41874d51659f2f090d
		{ &Z_Construct_UFunction_ULumioRainSurfaces_ApplyToComponent, "ApplyToComponent" }, // a564a17fca2233e1e5fc6cc667e2b812089f94de
		{ &Z_Construct_UFunction_ULumioRainSurfaces_Convert, "Convert" }, // 1d155c6b63dee3a9895237d5fb30329decb6e25c
		{ &Z_Construct_UFunction_ULumioRainSurfaces_KindFor, "KindFor" }, // 5219ac7eab125ca19a8fe8866d2dc1289f46f895
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULumioRainSurfaces>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_UBlueprintFunctionLibrary,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_LumioRain,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ULumioRainSurfaces,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ULumioRainSurfaces_StaticRegisterNativesULumioRainSurfaces()
{
	UClass* Class = ULumioRainSurfaces::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ULumioRainSurfaces;
UClass* Z_Construct_UClass_ULumioRainSurfaces(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ULumioRainSurfaces;
		if (!Z_Registration_Info_UClass_ULumioRainSurfaces.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("LumioRainSurfaces"),
				Z_Registration_Info_UClass_ULumioRainSurfaces.InnerSingleton,
				ULumioRainSurfaces_StaticRegisterNativesULumioRainSurfaces,
				DataSizeOf<TClass>(),
				alignof(TClass),
				TClass::StaticClassFlags,
				TClass::StaticClassCastFlags(),
				TClass::StaticConfigName(),
				(UClass::ClassConstructorType)InternalConstructor<TClass>,
				(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
				UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
				&TClass::Super::StaticClass,
				&TClass::WithinClass::StaticClass
			);
		}
		return Z_Registration_Info_UClass_ULumioRainSurfaces.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ULumioRainSurfaces.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULumioRainSurfaces.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ULumioRainSurfaces.OuterSingleton;
}
#undef UHT_STATICS
ULumioRainSurfaces::ULumioRainSurfaces(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ULumioRainSurfaces);
ULumioRainSurfaces::~ULumioRainSurfaces() {}
// ********** End Class ULumioRainSurfaces *********************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRainSurfaces_h__Script_LumioRain_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULumioRainSurfaces, TEXT("ULumioRainSurfaces"), &Z_Registration_Info_UClass_ULumioRainSurfaces, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULumioRainSurfaces), 2085091710U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRainSurfaces_h__Script_LumioRain_4724ebb3caf1cbd77695a8d5693eadcf89b64b17{
	TEXT("/Script/LumioRain"),
	UHT_STATICS::ClassInfo, UE_ARRAY_COUNT(UHT_STATICS::ClassInfo),
	nullptr, 0,
	nullptr, 0,
	nullptr, 0,
};
#undef UHT_STATICS
// ********** End Registration *********************************************************************
#undef UHT_STRUCT_BASE

PRAGMA_ENABLE_DEPRECATION_WARNINGS
