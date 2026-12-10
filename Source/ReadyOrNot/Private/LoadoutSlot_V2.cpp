#include "LoadoutSlot_V2.h"
#include "Templates/SubclassOf.h"

ULoadoutSlot_V2::ULoadoutSlot_V2() {
    this->BaseItem = NULL;
    this->BaseItemClass = NULL;
    this->BaseWeapon = NULL;
    this->BaseArmor = NULL;
    this->ArmorMaterial = NULL;
    this->ItemImage = NULL;
    this->EmptyImage = NULL;
    this->SlotCount = 0;
    this->AttachmentType = EWeaponAttachmentType::Null;
    this->Attachment = NULL;
    this->MunitionType = ELoadoutMunitionSlotType::TacticalSlot;
    this->bHovered = false;
    this->bPressed = false;
    this->bUseGamepad = false;
    this->bAttachment = false;
    this->gs = NULL;
    this->LoadoutFunctionLibrary = NULL;
    this->bEquipped = false;
}

void ULoadoutSlot_V2::UpdateSlotCount() {
}



void ULoadoutSlot_V2::SetTacticalMunition(ELoadoutMunitionSlotType Munition, ABaseItem* TacticalItem) {
}


void ULoadoutSlot_V2::SetItem(ABaseItem* Item) {
}

void ULoadoutSlot_V2::SetEquipped(bool IsEquipped) {
}

void ULoadoutSlot_V2::SetAttachment(UWeaponAttachment* WeaponAttachment) {
}


void ULoadoutSlot_V2::SetAmmoMunition(FName AmmoName, bool Secondary) {
}






void ULoadoutSlot_V2::IncrementSlots() {
}

bool ULoadoutSlot_V2::GetEquipped() {
    return false;
}

TSubclassOf<UWeaponAttachment> ULoadoutSlot_V2::GetAttachmentClass() {
    return NULL;
}

void ULoadoutSlot_V2::DecrementSlots() {
}


