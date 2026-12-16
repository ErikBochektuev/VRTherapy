// Copyright 2026 LumioLab. All Rights Reserved.

#include "Modules/ModuleManager.h"
#include "Interfaces/IPluginManager.h"
#include "ShaderCore.h"
#include "Misc/Paths.h"

// Loads at PostConfigInit (before any material compiles) and only maps the plugin's shader folder,
// so custom material nodes can include "/Plugin/LumioRain/LumioRain.ush".
class FLumioRainShadersModule : public IModuleInterface
{
public:
	virtual void StartupModule() override
	{
		const FString Virtual = TEXT("/Plugin/LumioRain");
		if (!AllShaderSourceDirectoryMappings().Contains(Virtual))
		{
			if (TSharedPtr<IPlugin> Plugin = IPluginManager::Get().FindPlugin(TEXT("LumioRain")))
			{
				AddShaderSourceDirectoryMapping(Virtual, FPaths::Combine(Plugin->GetBaseDir(), TEXT("Shaders")));
			}
		}
	}
};

IMPLEMENT_MODULE(FLumioRainShadersModule, LumioRainShaders)
