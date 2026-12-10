#include "AnimNotify_TogglePhysAnim.h"

UAnimNotify_TogglePhysAnim::UAnimNotify_TogglePhysAnim() {
    this->bEnablePhysicalAnimation = true;
    this->PhysicalAnimProfileName = TEXT("Death");
    this->bStopCurrentMontage = true;
}


