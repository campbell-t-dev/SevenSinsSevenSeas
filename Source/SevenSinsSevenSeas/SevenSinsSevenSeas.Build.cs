// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class SevenSinsSevenSeas : ModuleRules
{
	public SevenSinsSevenSeas(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

        PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "NavigationSystem", "AIModule", "Niagara", "EnhancedInput" });
    }
}
