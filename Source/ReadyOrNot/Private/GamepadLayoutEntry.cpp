#include "GamepadLayoutEntry.h"

UGamepadLayoutEntry::UGamepadLayoutEntry() {
    this->bColorCustomized = true;
    this->BindModifier = NULL;
    this->BindDescription = NULL;
    this->CustomizedModifier = NULL;
    this->Gamepad_Glyph = NULL;
    this->Gamepad_Glyph_Pair = NULL;
    this->bIsLeftDirection = false;
}

void UGamepadLayoutEntry::SetupInputs_Implementation(const TArray<FGamepadControlSchemeAction>& Actions, bool bInIsLeftDirection) {
}



