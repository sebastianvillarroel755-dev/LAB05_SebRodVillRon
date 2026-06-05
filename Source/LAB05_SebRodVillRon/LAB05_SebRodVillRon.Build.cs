// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class LAB05_SebRodVillRon : ModuleRules
{
	public LAB05_SebRodVillRon(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore" });
	}
}
