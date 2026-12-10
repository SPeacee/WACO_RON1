#include "GamepadLayout.h"
#include "GamepadControlScheme.h"
#include "Templates/SubclassOf.h"

UGamepadLayout::UGamepadLayout() {
    this->ControlSchemeClass = UGamepadControlScheme::StaticClass();
    this->bHideOnSteamDeck = false;
    this->InputTypeSwitcher = NULL;
    this->InputTagPosition = NULL;
}

void UGamepadLayout::SetControlScheme(TSubclassOf<UGamepadControlScheme> InClass) {
}

void UGamepadLayout::RebuildActions() {
}



