// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class FrameworkEditorPlugin : ModuleRules
{
	public FrameworkEditorPlugin(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;
		
		PublicIncludePaths.AddRange(
			new string[] {
				// ... add public include paths required here ...
			}
			);
				
		
		PrivateIncludePaths.AddRange(
			new string[] {
				// ... add other private include paths required here ...
			}
			);
			
		
		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"CoreUObject",
				"Engine",
				"RHI",
				"Slate",
				"SlateCore",
				"EditorStyle",
				"UnrealEd",
				"AutomationController",
				"DeveloperSettings",
                "DeveloperToolSettings",
				"ReadyOrNot",
                "SettingsEditor",
				"NavigationSystem"
				// ... add other public dependencies that you statically link with here ...
			}
			);
			
		
		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"CoreUObject",
                "DeveloperSettings",
                "DeveloperToolSettings",
                "Projects",
				"InputCore",
				"EditorFramework",
				"UnrealEd",
				"ToolMenus",
				"CoreUObject",
				"Engine",
				"Slate",
				"SlateCore",
				"CookOnTheFly",
				"EditorSubsystem",
				"TargetPlatform",
                "ReadyOrNot",
                "SettingsEditor",
                "Settings",
                "Blutility",
				"UMG",
				"UMGEditor",
				"RHI",
				"RenderCore",
				"NavigationSystem"
				// ... add private dependencies that you statically link with here ...	
			}
			);
		
		
		DynamicallyLoadedModuleNames.AddRange(
			new string[]
			{
				// ... add any modules that your module loads dynamically here ...
			}
			);
	}
}
