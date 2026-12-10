#include "FlashThunderDamageType.h"
#include "EStunType.h"

UFlashThunderDamageType::UFlashThunderDamageType() {
    this->StunType = EStunType::ST_Flash;
    this->bAutoApplyStunDamage = false;
    this->bIgnoreStunHealthForScriptedStun = true;
    this->MinimumStunDuration = 0.50f;
    this->StunDurationDifficultyEntry = TEXT("FlashThunderMaxStunDuration");
    this->WoundSize = 35.00f;
    this->WoundSizeThreshold = 0.90f;
    this->EyeBone = TEXT("head_equipment_glasses");
}


