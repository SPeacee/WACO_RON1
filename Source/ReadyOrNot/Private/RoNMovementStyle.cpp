#include "RoNMovementStyle.h"

FRoNMovementStyle::FRoNMovementStyle() {
    this->bIsStrafeMovement = false;
    this->bIsLoweredSet = false;
    this->bUseUpperBodyIdleOverride = false;
    this->bTurnOnlyAffectsLowerBody = false;
    this->UpperBodyIdleOverride = NULL;
    this->ItemOverrideRule = EItemOverrideRule::NONE;
    this->StrafeBS = NULL;
    this->NonStrafeBS = NULL;
}

