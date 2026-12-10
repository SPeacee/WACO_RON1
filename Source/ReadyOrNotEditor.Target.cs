using UnrealBuildTool;

public class ReadyOrNotEditorTarget : TargetRules {
	public ReadyOrNotEditorTarget(TargetInfo Target) : base(Target) {
		Type = TargetType.Editor;
		ExtraModuleNames.AddRange(new string[] {
			"ReadyOrNot",
		});
	}
}
