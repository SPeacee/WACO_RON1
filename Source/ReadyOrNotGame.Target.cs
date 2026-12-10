using UnrealBuildTool;

public class ReadyOrNotGameTarget : TargetRules {
	public ReadyOrNotGameTarget(TargetInfo Target) : base(Target) {
		Type = TargetType.Game;
		ExtraModuleNames.AddRange(new string[] {
			"ReadyOrNot",
		});
	}
}
