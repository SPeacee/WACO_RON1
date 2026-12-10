#include "AttachmentSlot_V2.h"
#include "Templates/SubclassOf.h"

UAttachmentSlot_V2::UAttachmentSlot_V2() {
    this->AttachmentType = EWeaponAttachmentType::Null;
    this->ItemImage = NULL;
    this->EmptyImage = NULL;
    this->ItemType = NULL;
    this->Attachment = NULL;
    this->Equipped = false;
}

void UAttachmentSlot_V2::SetEquipped(bool IsEquipped) {
}

void UAttachmentSlot_V2::SetAttachmentType(EWeaponAttachmentType Type) {
}

void UAttachmentSlot_V2::SetAttachment(UWeaponAttachment* WeaponAttachment) {
}



bool UAttachmentSlot_V2::GetEquipped() {
    return false;
}

EWeaponAttachmentType UAttachmentSlot_V2::GetAttachmentType() {
    return EWeaponAttachmentType::Null;
}

TSubclassOf<UWeaponAttachment> UAttachmentSlot_V2::GetAttachment() {
    return NULL;
}


