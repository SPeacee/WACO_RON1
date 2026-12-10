#include "PickupWeaponActor.h"

APickupWeaponActor::APickupWeaponActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Weapon = NULL;
    this->bKillOnPickup = false;
    this->bSecondaryWeapon = false;
    this->bModifyLoadout = false;
    this->ScopeAttachment = NULL;
    this->MuzzleAttachment = NULL;
    this->UnderbarrelAttachment = NULL;
    this->OverbarrelAttachment = NULL;
}


