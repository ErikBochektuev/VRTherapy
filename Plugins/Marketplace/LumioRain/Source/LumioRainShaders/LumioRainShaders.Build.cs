// Copyright 2026 LumioLab. All Rights Reserved.

using UnrealBuildTool;
public class LumioRainShaders : ModuleRules
{
	public LumioRainShaders(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
		PrivateDependencyModuleNames.AddRange(new string[] { "Core", "RenderCore", "Projects" });
	}
}
