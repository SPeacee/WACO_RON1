#include "ControlsBind.h"

UControlsBind::UControlsBind() : UUserWidget(FObjectInitializer::Get()) {
    this->IsAxis = false;
    this->BindIndex = 0;
    this->ListeningForKeystrokes = false;
    this->AxisScale = 1.00f;
    this->KeyCategory = EInputKeyCategoryV2::KE_Character;
    this->SettingsMenu = NULL;
    this->UnboundText = FText::FromString(TEXT("N/A"));
    this->BindingText = NULL;
    this->Button_Selected = NULL;
}

void UControlsBind::SetKeybindingText() {
}

void UControlsBind::ResetBinding() {
}

void UControlsBind::RemoveConflictKeybinds(TArray<FAxisMappingStruct> AxesList, TArray<FActionMappingStruct> ActionsList) {
}

bool UControlsBind::RebindKey(FKey NewKey) {
    return false;
}

void UControlsBind::GetInputBindingData(int32 Index, FAxisMappingStruct& AxisMapping, FActionMappingStruct& ActionMapping) {
}

FText UControlsBind::GetConflictingKeybindText(FText RequiredKeybindName) {
    return FText::GetEmpty();
}

void UControlsBind::GetConflictingKeybindsWhenValid(TArray<FAxisMappingStruct> AxesList, TArray<FActionMappingStruct> ActionsList, bool& HasConflict, TArray<FAxisMappingStruct>& ConflictingAxes, TArray<FActionMappingStruct>& ConflictingActions) {
}

FText UControlsBind::CheckConflictingKeybindsAreUnbindable(TArray<FAxisMappingStruct> AxesList, TArray<FActionMappingStruct> ActionsList) {
    return FText::GetEmpty();
}

void UControlsBind::BindingFinished() {
}

void UControlsBind::AddKeybindsToList(TArray<FKeyBinding> Keybinds, FName MappingName, float Scale, TArray<FAxisMappingStruct>& AxesList, TArray<FActionMappingStruct>& ActionsList) {
}

void UControlsBind::AddConflictingKeybindsToList(FName MappingName, float Scale, TArray<FAxisMappingStruct>& AxesList, TArray<FActionMappingStruct>& ActionsList) {
}


