// Copyright 2026 LumioLab. All Rights Reserved.

using UnrealBuildTool;
public class LumioRain : ModuleRules
{
	public LumioRain(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine" });
		PrivateDependencyModuleNames.AddRange(new string[] { "InputCore" });
	}
}
