// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "LumioRain.h"

#ifdef LUMIORAIN_LumioRain_generated_h
#error "LumioRain.generated.h already included, missing '#pragma once' in LumioRain.h"
#endif
#define LUMIORAIN_LumioRain_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class ALumioRain;
class UObject;

// ********** Begin Class ALumioRain ***************************************************************
#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRain_h_32_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAdvanceSimulation); \
	DECLARE_FUNCTION(execApplySurfaces); \
	DECLARE_FUNCTION(execSetWetness); \
	DECLARE_FUNCTION(execGetTargetRain); \
	DECLARE_FUNCTION(execIsRaining); \
	DECLARE_FUNCTION(execSetRain); \
	DECLARE_FUNCTION(execGetLumioRain);


struct Z_Construct_UClass_ALumioRain_Statics;
LUMIORAIN_API UClass* Z_Construct_UClass_ALumioRain(ETypeConstructPhase);

#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRain_h_32_INCLASS_NO_PURE_DECLS \
private: \
	friend struct ::Z_Construct_UClass_ALumioRain_Statics; \
	friend LUMIORAIN_API UClass* ::Z_Construct_UClass_ALumioRain(ETypeConstructPhase); \
public: \
	DECLARE_CLASS2(ALumioRain, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LumioRain"), Z_Construct_UClass_ALumioRain) \
	DECLARE_SERIALIZER(ALumioRain)


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRain_h_32_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ALumioRain(ALumioRain&&) = delete; \
	ALumioRain(const ALumioRain&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALumioRain); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALumioRain); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ALumioRain) \
	NO_API virtual ~ALumioRain();


#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRain_h_29_PROLOG
#define FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRain_h_32_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRain_h_32_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRain_h_32_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRain_h_32_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ALumioRain;

// ********** End Class ALumioRain *****************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_LumioRain_Source_LumioRain_Public_LumioRain_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
