using UnrealBuildTool;
using UnrealBuildTool.Rules;

public class ReadyOrNot : ModuleRules {
    public ReadyOrNot(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "AIModule",
            "AMRagdoll",
            "AimAssistSystem",
			"Blutility",
            "CableComponent",
            "CinematicCamera",
            "CommonInput",
            "CommonUI",
            "Core",
            "CoreUObject",
            "Debug",
            "DeveloperSettings",
            "DynamicCoverSystem",
			"EditorScriptingUtilities",
			"EditorSubsystem",
            "Engine",
			"EnhancedInput",
			"OnlineSubsystemUtils",
            "FMODStudio",
            "GameplayCameras",
			"GameplayTags",
            "Gauntlet",
            "InputCore",
            "InputRemapping",
            "LevelSequence",
			"ModularGameplay",
			"MotionWarping",
            "NavigationSystem",
            "NetCore",
			"Niagara",
            "ObjectPooler",
            "OnlineSubsystem",
            "OnlineSubsystemUtils",
            "PhysicsCore",
            "SkinnedDecalComponent",
			"Sockets",
            "Slate",
            "SlateCore",
            "UMG",
			"UnrealEd",
            "PlanarCut",
			"Networking"
			
        });
		
		PrivateDependencyModuleNames.AddRange(
			new string[]
                {
                    "Blutility",
                    "EditorScriptingUtilities",
                    "UnrealEd",
                    "EditorSubsystem",
                    "NavigationSystem",
                    "RHI",
                    "RenderCore"
                }
                );
    }
}
