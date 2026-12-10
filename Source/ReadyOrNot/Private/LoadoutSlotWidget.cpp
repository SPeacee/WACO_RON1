#include "LoadoutSlotWidget.h"

ULoadoutSlotWidget::ULoadoutSlotWidget() {
    this->IsActive = false;
    this->LoadoutSlot = EItemCategory::IC_None;
    this->ItemData = NULL;
    this->bIsPrimary = false;
    this->bIsAmmunition = false;
    this->bIsArmourMaterial = false;
    this->ArmourMaterialData = NULL;
    this->AttachmentSlot = EWeaponAttachmentType::Null;
}

void ULoadoutSlotWidget::SetActive(bool NewIsActive) {
}


