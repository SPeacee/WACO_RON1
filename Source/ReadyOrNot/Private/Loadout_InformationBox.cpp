#include "Loadout_InformationBox.h"
#include "Templates/SubclassOf.h"

ULoadout_InformationBox::ULoadout_InformationBox() {
    this->txt_Category = NULL;
    this->txt_Class = NULL;
    this->txt_ItemName = NULL;
    this->txt_Description = NULL;
    this->txt_Rounds = NULL;
    this->txt_Recoil = NULL;
    this->txt_FireRate = NULL;
    this->txt_Capacity = NULL;
    this->VB_Attachments = NULL;
    this->VB_Effects = NULL;
    this->VB_Stats = NULL;
    this->gs = NULL;
    this->LoadoutFunctionLibrary = NULL;
}

void ULoadout_InformationBox::UpdateMaterialInfo(UArmourMaterial* ArmorMaterial, FText CurrentItemCategory) {
}

void ULoadout_InformationBox::UpdateInfoBox(ABaseItem* Item, FText CurrentItemCategory, bool IsItemWeapon) {
}

void ULoadout_InformationBox::UpdateEffectsInfo(UWeaponAttachment* Attachment, FText CurrentItemCategory) {
}

TArray<FAttachmentEffects> ULoadout_InformationBox::SetEffects(UWeaponAttachment* Attachment) {
    return TArray<FAttachmentEffects>();
}

void ULoadout_InformationBox::SetCategory(FText CurrentItemCategory) {
}

void ULoadout_InformationBox::SetAttachments(TSubclassOf<ABaseWeapon> BaseWeapon, bool IsSecondary) {
}




