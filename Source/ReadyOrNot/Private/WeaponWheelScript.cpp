#include "WeaponWheelScript.h"

UWeaponWheelScript::UWeaponWheelScript() {
    this->ItemName = FText::FromString(TEXT("None"));
    this->ItemCategory = FText::FromString(TEXT("None"));
    this->WeaponWheelOwner = NULL;
    this->PlayerCharacter = NULL;
}


