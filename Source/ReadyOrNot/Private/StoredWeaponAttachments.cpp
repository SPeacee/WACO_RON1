#include "StoredWeaponAttachments.h"

FStoredWeaponAttachments::FStoredWeaponAttachments() {
    this->ScopeAttachment = NULL;
    this->MuzzleAttachment = NULL;
    this->UnderbarrelAttachment = NULL;
    this->OverbarrelAttachment = NULL;
    this->StockAttachment = NULL;
    this->GripAttachment = NULL;
    this->IlluminatorAttachment = NULL;
    this->AmmunitionAttachment = NULL;
    this->bIsEmpty = false;
}

