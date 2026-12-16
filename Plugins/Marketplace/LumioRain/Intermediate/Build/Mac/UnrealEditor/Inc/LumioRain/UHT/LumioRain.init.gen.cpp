// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLumioRain_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
	LUMIORAIN_API UFunction* Z_Construct_UDelegateFunction_LumioRain_LumioRainChanged__DelegateSignature(ETypeConstructPhase);
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_LumioRain;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_LumioRain(ETypeConstructPhase)
	{
		if (!Z_Registration_Info_UPackage__Script_LumioRain.OuterSingleton)
		{
		static FTypeConstructFunc* SingletonFuncArray[] = {
			(FTypeConstructFunc*)Z_Construct_UDelegateFunction_LumioRain_LumioRainChanged__DelegateSignature,
		};
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/LumioRain",
			SingletonFuncArray,
			UE_ARRAY_COUNT(SingletonFuncArray),
			PKG_CompiledIn | 0x00000000,
			0xBCA52DA3,
			0x7949E85C,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_LumioRain.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_LumioRain.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_LumioRain(Z_Construct_UPackage__Script_LumioRain, TEXT("/Script/LumioRain"), Z_Registration_Info_UPackage__Script_LumioRain, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xBCA52DA3, 0x7949E85C));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
