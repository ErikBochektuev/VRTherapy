// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LumioRain.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_UOBJECT");
void EmptyLinkFunctionForGeneratedCodeLumioRain() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector(ETypeConstructPhase);
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
COREUOBJECT_API UClass* Z_Construct_UClass_UObject(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_AActor(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UAudioComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UMaterialInstanceDynamic(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UMaterialInterface(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UMaterialParameterCollection(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USceneCaptureComponent2D(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USceneComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_USoundBase(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UStaticMesh(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent(ETypeConstructPhase);
ENGINE_API UClass* Z_Construct_UClass_UTextureRenderTarget2D(ETypeConstructPhase);
// ********** End Cross Module References **********************************************************

// ********** Begin Same Module References *********************************************************
UPackage* Z_Construct_UPackage__Script_LumioRain(ETypeConstructPhase);
LUMIORAIN_API UClass* Z_Construct_UClass_ALumioRain(ETypeConstructPhase);
LUMIORAIN_API UFunction* Z_Construct_UDelegateFunction_LumioRain_LumioRainChanged__DelegateSignature(ETypeConstructPhase);
LUMIORAIN_API UClass* Z_Construct_UClass_ALumioRain(ETypeConstructPhase);
// ********** End Same Module References ***********************************************************
#define UHT_STRUCT_BASE(INIT) UE::CodeGen::ConstInit::TCompiledInObjectPtr<const FStructBaseChain>(UE::Private::AsStructBaseChain(INIT))

// ********** Begin Delegate FLumioRainChanged *****************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UDelegateFunction_LumioRain_LumioRainChanged__DelegateSignature_Statics
struct UHT_STATICS
{
	struct _Script_LumioRain_eventLumioRainChanged_Parms
	{
		float TargetAmount;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FLumioRainChanged constinit property declarations *********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TargetAmount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FLumioRainChanged constinit property declarations ***********************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FLumioRainChanged Property Definitions ********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_TargetAmount = { "TargetAmount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_LumioRain_eventLumioRainChanged_Parms, TargetAmount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_TargetAmount,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Delegate FLumioRainChanged Property Definitions **********************************
const UECodeGen_Private::FDelegateFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UPackage__Script_LumioRain, nullptr, "LumioRainChanged__DelegateSignature", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::_Script_LumioRain_eventLumioRainChanged_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::_Script_LumioRain_eventLumioRainChanged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_LumioRain_LumioRainChanged__DelegateSignature(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
// ********** End Delegate FLumioRainChanged *******************************************************

// ********** Begin Class ALumioRain Function AdvanceSimulation ************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ALumioRain_AdvanceSimulation_Statics
struct UHT_STATICS
{
	struct LumioRain_eventAdvanceSimulation_Parms
	{
		float Dt;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** Advance the simulation by Dt seconds (for frame-exact recording; see bManualTick). */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Advance the simulation by Dt seconds (for frame-exact recording; see bManualTick)." },
	};
#endif // WITH_METADATA

// ********** Begin Function AdvanceSimulation constinit property declarations *********************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Dt;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AdvanceSimulation constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AdvanceSimulation Property Definitions ********************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Dt = { "Dt", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRain_eventAdvanceSimulation_Parms, Dt), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Dt,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function AdvanceSimulation Property Definitions **********************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ALumioRain, nullptr, "AdvanceSimulation", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::LumioRain_eventAdvanceSimulation_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::LumioRain_eventAdvanceSimulation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALumioRain_AdvanceSimulation(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ALumioRain::execAdvanceSimulation)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Dt);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AdvanceSimulation(Z_Param_Dt);
	P_NATIVE_END;
}
// ********** End Class ALumioRain Function AdvanceSimulation **************************************

// ********** Begin Class ALumioRain Function ApplySurfaces ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ALumioRain_ApplySurfaces_Statics
struct UHT_STATICS
{
	struct LumioRain_eventApplySurfaces_Parms
	{
		AActor* Target;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** Make the static meshes of this actor (and actors attached to it) react to the rain. Call it for things you spawn later. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Make the static meshes of this actor (and actors attached to it) react to the rain. Call it for things you spawn later." },
	};
#endif // WITH_METADATA

// ********** Begin Function ApplySurfaces constinit property declarations *************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Target;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ApplySurfaces constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ApplySurfaces Property Definitions ************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Target = { "Target", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRain_eventApplySurfaces_Parms, Target), Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRain_eventApplySurfaces_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Target,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function ApplySurfaces Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ALumioRain, nullptr, "ApplySurfaces", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::LumioRain_eventApplySurfaces_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::LumioRain_eventApplySurfaces_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALumioRain_ApplySurfaces(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ALumioRain::execApplySurfaces)
{
	P_GET_OBJECT(AActor,Z_Param_Target);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->ApplySurfaces(Z_Param_Target);
	P_NATIVE_END;
}
// ********** End Class ALumioRain Function ApplySurfaces ******************************************

// ********** Begin Class ALumioRain Function GetLumioRain *****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ALumioRain_GetLumioRain_Statics
struct UHT_STATICS
{
	struct LumioRain_eventGetLumioRain_Parms
	{
		const UObject* WorldContext;
		ALumioRain* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** The rain actor in the current world (the last one that began play or was placed). */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "The rain actor in the current world (the last one that began play or was placed)." },
		{ "WorldContext", "WorldContext" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContext_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetLumioRain constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContext;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetLumioRain constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetLumioRain Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_WorldContext = { "WorldContext", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRain_eventGetLumioRain_Parms, WorldContext), Z_Construct_UClass_UObject, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContext_MetaData), NewProp_WorldContext_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRain_eventGetLumioRain_Parms, ReturnValue), Z_Construct_UClass_ALumioRain, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WorldContext,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetLumioRain Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ALumioRain, nullptr, "GetLumioRain", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::LumioRain_eventGetLumioRain_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::LumioRain_eventGetLumioRain_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALumioRain_GetLumioRain(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ALumioRain::execGetLumioRain)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContext);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ALumioRain**)Z_Param__Result=ALumioRain::GetLumioRain(Z_Param_WorldContext);
	P_NATIVE_END;
}
// ********** End Class ALumioRain Function GetLumioRain *******************************************

// ********** Begin Class ALumioRain Function GetTargetRain ****************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ALumioRain_GetTargetRain_Statics
struct UHT_STATICS
{
	struct LumioRain_eventGetTargetRain_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** The amount the rain is fading towards. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "The amount the rain is fading towards." },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTargetRain constinit property declarations *************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTargetRain constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTargetRain Property Definitions ************************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRain_eventGetTargetRain_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function GetTargetRain Property Definitions **************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ALumioRain, nullptr, "GetTargetRain", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::LumioRain_eventGetTargetRain_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::LumioRain_eventGetTargetRain_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALumioRain_GetTargetRain(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ALumioRain::execGetTargetRain)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetTargetRain();
	P_NATIVE_END;
}
// ********** End Class ALumioRain Function GetTargetRain ******************************************

// ********** Begin Class ALumioRain Function IsRaining ********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ALumioRain_IsRaining_Statics
struct UHT_STATICS
{
	struct LumioRain_eventIsRaining_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsRaining constinit property declarations *****************************
	static void NewProp_ReturnValue_SetBit(void* Obj)
	{
		((LumioRain_eventIsRaining_Parms*)Obj)->ReturnValue = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsRaining constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsRaining Property Definitions ****************************************
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(LumioRain_eventIsRaining_Parms), &UHT_STATICS::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function IsRaining Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ALumioRain, nullptr, "IsRaining", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::LumioRain_eventIsRaining_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::LumioRain_eventIsRaining_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALumioRain_IsRaining(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ALumioRain::execIsRaining)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsRaining();
	P_NATIVE_END;
}
// ********** End Class ALumioRain Function IsRaining **********************************************

// ********** Begin Class ALumioRain Function SetRain **********************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ALumioRain_SetRain_Statics
struct UHT_STATICS
{
	struct LumioRain_eventSetRain_Parms
	{
		float Amount;
		float Seconds;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** Fade the rain to Amount (0 = none, 1 = downpour) over Seconds (negative = FadeSeconds). */" },
		{ "CPP_Default_Seconds", "-1.000000" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Fade the rain to Amount (0 = none, 1 = downpour) over Seconds (negative = FadeSeconds)." },
	};
#endif // WITH_METADATA

// ********** Begin Function SetRain constinit property declarations *******************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Amount;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Seconds;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetRain constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetRain Property Definitions ******************************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Amount = { "Amount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRain_eventSetRain_Parms, Amount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Seconds = { "Seconds", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRain_eventSetRain_Parms, Seconds), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Amount,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Seconds,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetRain Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ALumioRain, nullptr, "SetRain", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::LumioRain_eventSetRain_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::LumioRain_eventSetRain_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALumioRain_SetRain(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ALumioRain::execSetRain)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Amount);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Seconds);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetRain(Z_Param_Amount,Z_Param_Seconds);
	P_NATIVE_END;
}
// ********** End Class ALumioRain Function SetRain ************************************************

// ********** Begin Class ALumioRain Function SetWetness *******************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UFunction_ALumioRain_SetWetness_Statics
struct UHT_STATICS
{
	struct LumioRain_eventSetWetness_Parms
	{
		float NewWetness;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** Jump the ground wetness straight to a value (0..1), e.g. D in the demo dries it at once. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Jump the ground wetness straight to a value (0..1), e.g. D in the demo dries it at once." },
	};
#endif // WITH_METADATA

// ********** Begin Function SetWetness constinit property declarations ****************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NewWetness;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetWetness constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetWetness Property Definitions ***************************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_NewWetness = { "NewWetness", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(LumioRain_eventSetWetness_Parms, NewWetness), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_NewWetness,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Function SetWetness Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams UHT_STATICS::FuncParams = { { (FTypeConstructFunc*)Z_Construct_UClass_ALumioRain, nullptr, "SetWetness", UHT_STATICS::PropPointers, UE_ARRAY_COUNT(UHT_STATICS::PropPointers), DataSizeOf<UHT_STATICS::LumioRain_eventSetWetness_Parms>(), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)},  };
static_assert(sizeof(UHT_STATICS::LumioRain_eventSetWetness_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ALumioRain_SetWetness(ETypeConstructPhase Phase)
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, UHT_STATICS::FuncParams);
	}
	return ReturnFunction;
}
#undef UHT_STATICS
DEFINE_FUNCTION(ALumioRain::execSetWetness)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_NewWetness);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetWetness(Z_Param_NewWetness);
	P_NATIVE_END;
}
// ********** End Class ALumioRain Function SetWetness *********************************************

// ********** Begin Class ALumioRain ***************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_Construct_UClass_ALumioRain_Statics
struct UHT_STATICS
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Type_MetaData[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * LumioLab Rain: rain streaks around the camera that stop under cover, splashes where drops land,\n * a rain sound loop, and surfaces that soak, shine and collect puddles with ripples.\n * It never touches your sky, lights, fog or exposure.\n *\n *   Rain->SetRain(1.f, 5.f);   // downpour, fading in over 5 seconds\n *   Rain->SetRain(0.f);        // stop (the ground keeps drying for a while)\n */" },
		{ "DisplayName", "LumioLab Rain" },
		{ "IncludePath", "LumioRain.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "LumioLab Rain: rain streaks around the camera that stop under cover, splashes where drops land,\na rain sound loop, and surfaces that soak, shine and collect puddles with ripples.\nIt never touches your sky, lights, fog or exposure.\n\n  Rain->SetRain(1.f, 5.f);   // downpour, fading in over 5 seconds\n  Rain->SetRain(0.f);        // stop (the ground keeps drying for a while)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartRain_MetaData[] = {
		{ "Category", "Rain" },
		{ "ClampMax", "1" },
		{ "ClampMin", "0" },
		{ "Comment", "/** Rain amount when the level starts (0 = none, 1 = downpour). The ground starts this wet too. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Rain amount when the level starts (0 = none, 1 = downpour). The ground starts this wet too." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FadeSeconds_MetaData[] = {
		{ "Category", "Rain" },
		{ "ClampMin", "0" },
		{ "Comment", "/** Default fade time used by SetRain when Seconds is negative. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Default fade time used by SetRain when Seconds is negative." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WetSeconds_MetaData[] = {
		{ "Category", "Rain" },
		{ "ClampMin", "1" },
		{ "Comment", "/** Seconds of heavy rain for a full soak. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Seconds of heavy rain for a full soak." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DrySeconds_MetaData[] = {
		{ "Category", "Rain" },
		{ "ClampMin", "1" },
		{ "Comment", "/** Seconds to dry out after the rain stops. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Seconds to dry out after the rain stops." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WindTilt_MetaData[] = {
		{ "Category", "Rain" },
		{ "Comment", "/** Constant slant of the rain: horizontal drift per unit of fall (X, Y). */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Constant slant of the rain: horizontal drift per unit of fall (X, Y)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Brightness_MetaData[] = {
		{ "Category", "Rain" },
		{ "ClampMin", "0" },
		{ "Comment", "/** Brightness of streaks and splashes. Lower it for night scenes. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Brightness of streaks and splashes. Lower it for night scenes." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ApplySurfacesTo_MetaData[] = {
		{ "Category", "Scene" },
		{ "Comment", "/** Actors whose static meshes switch to the rain surface material on Begin Play (wetness, puddles, ripples). */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Actors whose static meshes switch to the rain surface material on Begin Play (wetness, puddles, ripples)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bApplySurfacesToWholeLevel_MetaData[] = {
		{ "Category", "Scene" },
		{ "Comment", "/** Convert every static mesh actor in the level on Begin Play. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Convert every static mesh actor in the level on Begin Play." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRainOcclusion_MetaData[] = {
		{ "Category", "Scene" },
		{ "Comment", "/** Stop rain under roofs, rocks and trees (a small top-down depth capture around the camera). */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Stop rain under roofs, rocks and trees (a small top-down depth capture around the camera)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bPreviewInEditor_MetaData[] = {
		{ "Category", "Scene" },
		{ "Comment", "/** Animate the rain in the editor viewport too. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Animate the rain in the editor viewport too." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RainLoop_MetaData[] = {
		{ "Category", "Audio" },
		{ "Comment", "// ---------------------------------------------------------------- audio\n" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "---------------------------------------------------------------- audio" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Volume_MetaData[] = {
		{ "Category", "Audio" },
		{ "ClampMax", "1" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnRainChanged_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** Fires when SetRain is called, with the amount it fades to. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Fires when SetRain is called, with the amount it fades to." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Rain_MetaData[] = {
		{ "Category", "Live" },
		{ "Comment", "/** Current rain amount, 0..1. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Current rain amount, 0..1." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Wetness_MetaData[] = {
		{ "Category", "Live" },
		{ "Comment", "/** 0 dry .. 1 soaked. Builds up while it rains, dries slowly afterwards. Handy for footstep sounds. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "0 dry .. 1 soaked. Builds up while it rains, dries slowly afterwards. Handy for footstep sounds." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bManualTick_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** When true, Tick does nothing and you drive time with AdvanceSimulation (offline recording). */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "When true, Tick does nothing and you drive time with AdvanceSimulation (offline recording)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewLocationOverride_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "Comment", "/** Where the rain is centred when you drive the view yourself (editor tools, scene captures). */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Where the rain is centred when you drive the view yourself (editor tools, scene captures)." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseViewLocationOverride_MetaData[] = {
		{ "Category", "LumioLab Rain" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Root_MetaData[] = {
		{ "Category", "Components" },
		{ "Comment", "// ---------------------------------------------------------------- components\n" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "---------------------------------------------------------------- components" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RainField_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SplashField_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OcclusionCapture_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RainAudio_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Collection_MetaData[] = {
		{ "Category", "Assets" },
		{ "Comment", "// ---------------------------------------------------------------- assets (filled in from the plugin)\n" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "---------------------------------------------------------------- assets (filled in from the plugin)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RainMaterial_MetaData[] = {
		{ "Category", "Assets" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SplashMaterial_MetaData[] = {
		{ "Category", "Assets" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SurfaceMaterial_MetaData[] = {
		{ "Category", "Assets" },
		{ "Comment", "/** Base material that ApplySurfaces switches meshes to. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Base material that ApplySurfaces switches meshes to." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldMesh_MetaData[] = {
		{ "Category", "Assets" },
		{ "Comment", "/** The 9,000-quad mesh the rain and splash materials move around the camera. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "The 9,000-quad mesh the rain and splash materials move around the camera." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bDefaultsLoaded_MetaData[] = {
		{ "Comment", "/** Set once the defaults were filled in, so a sound the user cleared stays cleared. */" },
		{ "ModuleRelativePath", "Public/LumioRain.h" },
		{ "ToolTip", "Set once the defaults were filled in, so a sound the user cleared stays cleared." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RainMID_MetaData[] = {
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SplashMID_MetaData[] = {
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OcclusionRT_MetaData[] = {
		{ "ModuleRelativePath", "Public/LumioRain.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class ALumioRain constinit property declarations *******************************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_StartRain;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FadeSeconds;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_WetSeconds;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DrySeconds;
	static const UECodeGen_Private::FStructPropertyParams NewProp_WindTilt;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Brightness;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ApplySurfacesTo_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ApplySurfacesTo;
	static void NewProp_bApplySurfacesToWholeLevel_SetBit(void* Obj)
	{
		((ALumioRain*)Obj)->bApplySurfacesToWholeLevel = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bApplySurfacesToWholeLevel;
	static void NewProp_bRainOcclusion_SetBit(void* Obj)
	{
		((ALumioRain*)Obj)->bRainOcclusion = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRainOcclusion;
	static void NewProp_bPreviewInEditor_SetBit(void* Obj)
	{
		((ALumioRain*)Obj)->bPreviewInEditor = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bPreviewInEditor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RainLoop;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Volume;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnRainChanged;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Rain;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Wetness;
	static void NewProp_bManualTick_SetBit(void* Obj)
	{
		((ALumioRain*)Obj)->bManualTick = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bManualTick;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ViewLocationOverride;
	static void NewProp_bUseViewLocationOverride_SetBit(void* Obj)
	{
		((ALumioRain*)Obj)->bUseViewLocationOverride = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseViewLocationOverride;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Root;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RainField;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SplashField;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OcclusionCapture;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RainAudio;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Collection;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RainMaterial;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SplashMaterial;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SurfaceMaterial;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FieldMesh;
	static void NewProp_bDefaultsLoaded_SetBit(void* Obj)
	{
		((ALumioRain*)Obj)->bDefaultsLoaded = 1;
	}
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bDefaultsLoaded;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RainMID;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SplashMID;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OcclusionRT;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class ALumioRain constinit property declarations *********************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AdvanceSimulation"), .Pointer = &ALumioRain::execAdvanceSimulation },
		{ .NameUTF8 = UTF8TEXT("ApplySurfaces"), .Pointer = &ALumioRain::execApplySurfaces },
		{ .NameUTF8 = UTF8TEXT("GetLumioRain"), .Pointer = &ALumioRain::execGetLumioRain },
		{ .NameUTF8 = UTF8TEXT("GetTargetRain"), .Pointer = &ALumioRain::execGetTargetRain },
		{ .NameUTF8 = UTF8TEXT("IsRaining"), .Pointer = &ALumioRain::execIsRaining },
		{ .NameUTF8 = UTF8TEXT("SetRain"), .Pointer = &ALumioRain::execSetRain },
		{ .NameUTF8 = UTF8TEXT("SetWetness"), .Pointer = &ALumioRain::execSetWetness },
	};
	static FTypeConstructFunc* DependentSingletons[];
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ALumioRain_AdvanceSimulation, "AdvanceSimulation" }, // 43b5713303e814603ce93db1172365deb2fd7cc3
		{ &Z_Construct_UFunction_ALumioRain_ApplySurfaces, "ApplySurfaces" }, // 4053f4f8f955e49153305c592b6b6d309c2ab2c9
		{ &Z_Construct_UFunction_ALumioRain_GetLumioRain, "GetLumioRain" }, // 3383907109b60ffd69dd3852b1caa607decddc97
		{ &Z_Construct_UFunction_ALumioRain_GetTargetRain, "GetTargetRain" }, // ac56c693172d2d472437abf72c816b3933f8b0a9
		{ &Z_Construct_UFunction_ALumioRain_IsRaining, "IsRaining" }, // 5ed7ba15ea110f5b3ef3efdda743511af32a51b4
		{ &Z_Construct_UFunction_ALumioRain_SetRain, "SetRain" }, // e7a46831de25bf337a9546d7558d3ff3247e44d5
		{ &Z_Construct_UFunction_ALumioRain_SetWetness, "SetWetness" }, // 980d082a0e4ebfd1a641b77970d4774a6675cc6e
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALumioRain>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct UHT_STATICS

// ********** Begin Class ALumioRain Property Definitions ******************************************
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_StartRain = { "StartRain", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, StartRain), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartRain_MetaData), NewProp_StartRain_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_FadeSeconds = { "FadeSeconds", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, FadeSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FadeSeconds_MetaData), NewProp_FadeSeconds_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_WetSeconds = { "WetSeconds", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, WetSeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WetSeconds_MetaData), NewProp_WetSeconds_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_DrySeconds = { "DrySeconds", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, DrySeconds), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DrySeconds_MetaData), NewProp_DrySeconds_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_WindTilt = { "WindTilt", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, WindTilt), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WindTilt_MetaData), NewProp_WindTilt_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Brightness = { "Brightness", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, Brightness), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Brightness_MetaData), NewProp_Brightness_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_ApplySurfacesTo_Inner = { "ApplySurfacesTo", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, 0, Z_Construct_UClass_AActor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams UHT_STATICS::NewProp_ApplySurfacesTo = { "ApplySurfacesTo", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Array, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, ApplySurfacesTo), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ApplySurfacesTo_MetaData), NewProp_ApplySurfacesTo_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bApplySurfacesToWholeLevel = { "bApplySurfacesToWholeLevel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ALumioRain), &UHT_STATICS::NewProp_bApplySurfacesToWholeLevel_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bApplySurfacesToWholeLevel_MetaData), NewProp_bApplySurfacesToWholeLevel_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bRainOcclusion = { "bRainOcclusion", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ALumioRain), &UHT_STATICS::NewProp_bRainOcclusion_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRainOcclusion_MetaData), NewProp_bRainOcclusion_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bPreviewInEditor = { "bPreviewInEditor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ALumioRain), &UHT_STATICS::NewProp_bPreviewInEditor_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bPreviewInEditor_MetaData), NewProp_bPreviewInEditor_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RainLoop = { "RainLoop", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, RainLoop), Z_Construct_UClass_USoundBase, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RainLoop_MetaData), NewProp_RainLoop_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Volume = { "Volume", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, Volume), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Volume_MetaData), NewProp_Volume_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams UHT_STATICS::NewProp_OnRainChanged = { "OnRainChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, OnRainChanged), Z_Construct_UDelegateFunction_LumioRain_LumioRainChanged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnRainChanged_MetaData), NewProp_OnRainChanged_MetaData) }; // 5d1289d26cde3903bcc5c704eb554544a17ba964
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Rain = { "Rain", nullptr, (EPropertyFlags)0x0010000000022815, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, Rain), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Rain_MetaData), NewProp_Rain_MetaData) };
const UECodeGen_Private::FFloatPropertyParams UHT_STATICS::NewProp_Wetness = { "Wetness", nullptr, (EPropertyFlags)0x0010000000022815, UECodeGen_Private::EPropertyGenFlags::Float, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, Wetness), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Wetness_MetaData), NewProp_Wetness_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bManualTick = { "bManualTick", nullptr, (EPropertyFlags)0x0010000000002004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ALumioRain), &UHT_STATICS::NewProp_bManualTick_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bManualTick_MetaData), NewProp_bManualTick_MetaData) };
const UECodeGen_Private::FStructPropertyParams UHT_STATICS::NewProp_ViewLocationOverride = { "ViewLocationOverride", nullptr, (EPropertyFlags)0x0010000000002004, UECodeGen_Private::EPropertyGenFlags::Struct, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, ViewLocationOverride), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewLocationOverride_MetaData), NewProp_ViewLocationOverride_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bUseViewLocationOverride = { "bUseViewLocationOverride", nullptr, (EPropertyFlags)0x0010000000002004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ALumioRain), &UHT_STATICS::NewProp_bUseViewLocationOverride_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseViewLocationOverride_MetaData), NewProp_bUseViewLocationOverride_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Root = { "Root", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, Root), Z_Construct_UClass_USceneComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Root_MetaData), NewProp_Root_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RainField = { "RainField", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, RainField), Z_Construct_UClass_UStaticMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RainField_MetaData), NewProp_RainField_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SplashField = { "SplashField", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, SplashField), Z_Construct_UClass_UStaticMeshComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SplashField_MetaData), NewProp_SplashField_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_OcclusionCapture = { "OcclusionCapture", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, OcclusionCapture), Z_Construct_UClass_USceneCaptureComponent2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OcclusionCapture_MetaData), NewProp_OcclusionCapture_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RainAudio = { "RainAudio", nullptr, (EPropertyFlags)0x01140000000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, RainAudio), Z_Construct_UClass_UAudioComponent, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RainAudio_MetaData), NewProp_RainAudio_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_Collection = { "Collection", nullptr, (EPropertyFlags)0x0114040000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, Collection), Z_Construct_UClass_UMaterialParameterCollection, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Collection_MetaData), NewProp_Collection_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RainMaterial = { "RainMaterial", nullptr, (EPropertyFlags)0x0114040000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, RainMaterial), Z_Construct_UClass_UMaterialInterface, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RainMaterial_MetaData), NewProp_RainMaterial_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SplashMaterial = { "SplashMaterial", nullptr, (EPropertyFlags)0x0114040000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, SplashMaterial), Z_Construct_UClass_UMaterialInterface, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SplashMaterial_MetaData), NewProp_SplashMaterial_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SurfaceMaterial = { "SurfaceMaterial", nullptr, (EPropertyFlags)0x0114040000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, SurfaceMaterial), Z_Construct_UClass_UMaterialInterface, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SurfaceMaterial_MetaData), NewProp_SurfaceMaterial_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_FieldMesh = { "FieldMesh", nullptr, (EPropertyFlags)0x0114040000000015, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, FieldMesh), Z_Construct_UClass_UStaticMesh, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldMesh_MetaData), NewProp_FieldMesh_MetaData) };
const UECodeGen_Private::FBoolPropertyParams UHT_STATICS::NewProp_bDefaultsLoaded = { "bDefaultsLoaded", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, nullptr, nullptr, 1, sizeof(bool), sizeof(ALumioRain), &UHT_STATICS::NewProp_bDefaultsLoaded_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bDefaultsLoaded_MetaData), NewProp_bDefaultsLoaded_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_RainMID = { "RainMID", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, RainMID), Z_Construct_UClass_UMaterialInstanceDynamic, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RainMID_MetaData), NewProp_RainMID_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_SplashMID = { "SplashMID", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, SplashMID), Z_Construct_UClass_UMaterialInstanceDynamic, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SplashMID_MetaData), NewProp_SplashMID_MetaData) };
const UECodeGen_Private::FObjectPropertyParams UHT_STATICS::NewProp_OcclusionRT = { "OcclusionRT", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, nullptr, nullptr, 1, STRUCT_OFFSET(ALumioRain, OcclusionRT), Z_Construct_UClass_UTextureRenderTarget2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OcclusionRT_MetaData), NewProp_OcclusionRT_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const UHT_STATICS::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_StartRain,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FadeSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WetSeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_DrySeconds,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_WindTilt,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Brightness,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ApplySurfacesTo_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ApplySurfacesTo,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bApplySurfacesToWholeLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bRainOcclusion,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bPreviewInEditor,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RainLoop,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Volume,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OnRainChanged,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Rain,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Wetness,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bManualTick,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_ViewLocationOverride,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bUseViewLocationOverride,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Root,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RainField,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SplashField,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OcclusionCapture,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RainAudio,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_Collection,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RainMaterial,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SplashMaterial,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SurfaceMaterial,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_FieldMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_bDefaultsLoaded,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_RainMID,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_SplashMID,
	(const UECodeGen_Private::FPropertyParamsBase*)&UHT_STATICS::NewProp_OcclusionRT,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::PropPointers) < 2048);
// ********** End Class ALumioRain Property Definitions ********************************************
FTypeConstructFunc* UHT_STATICS::DependentSingletons[] = {
	(FTypeConstructFunc*)Z_Construct_UClass_AActor,
	(FTypeConstructFunc*)Z_Construct_UPackage__Script_LumioRain,
};
static_assert(UE_ARRAY_COUNT(UHT_STATICS::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams UHT_STATICS::ClassParams = {
	&Z_Construct_UClass_ALumioRain,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	UHT_STATICS::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(UHT_STATICS::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(UHT_STATICS::Type_MetaData), UHT_STATICS::Type_MetaData)
};
static void ALumioRain_StaticRegisterNativesALumioRain()
{
	UClass* Class = ALumioRain::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, 		MakeConstArrayView(UHT_STATICS::Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ALumioRain;
UClass* Z_Construct_UClass_ALumioRain(ETypeConstructPhase Phase)
{
	if (Phase == ETypeConstructPhase::Inner)
	{
		using TClass = ALumioRain;
		if (!Z_Registration_Info_UClass_ALumioRain.InnerSingleton)
		{
			GetPrivateStaticClassBody(
				TClass::StaticPackage(),
				TEXT("LumioRain"),
				Z_Registration_Info_UClass_ALumioRain.InnerSingleton,
				ALumioRain_StaticRegisterNativesALumioRain,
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
		return Z_Registration_Info_UClass_ALumioRain.InnerSingleton;
	}
	if (!Z_Registration_Info_UClass_ALumioRain.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALumioRain.OuterSingleton, UHT_STATICS::ClassParams);
	}
	return Z_Registration_Info_UClass_ALumioRain.OuterSingleton;
}
#undef UHT_STATICS
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, ALumioRain);
ALumioRain::~ALumioRain() {}
// ********** End Class ALumioRain *****************************************************************

// ********** Begin Registration *******************************************************************
#ifdef UHT_STATICS
#error UHT_STATICS already defined
#endif
#define UHT_STATICS Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRain_h__Script_LumioRain_Statics
struct UHT_STATICS
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ALumioRain, TEXT("ALumioRain"), &Z_Registration_Info_UClass_ALumioRain, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALumioRain), 28950648U) },
	};
}; // UHT_STATICS 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRain_h__Script_LumioRain_61803fcd60da6a4aee26e51ce593125fd9e80d25{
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
