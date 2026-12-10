#include "InteractiveScopedWeaponAttachment.h"

UInteractiveScopedWeaponAttachment::UInteractiveScopedWeaponAttachment(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIsInteractable = true;
    this->FidgetTime = 0.87f;
}


