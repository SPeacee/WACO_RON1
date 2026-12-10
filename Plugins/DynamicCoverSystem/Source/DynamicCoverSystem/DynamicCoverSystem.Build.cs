using UnrealBuildTool;

public class DynamicCoverSystem : ModuleRules {
    public DynamicCoverSystem(ReadOnlyTargetRules Target) : base(Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        bLegacyPublicIncludePaths = false;
        ShadowVariableWarningLevel = WarningLevel.Warning;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "NavigationSystem",
            "PhysicsCore",
        });
    }
}
