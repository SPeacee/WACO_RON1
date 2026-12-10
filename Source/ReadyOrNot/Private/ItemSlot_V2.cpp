#include "ItemSlot_V2.h"

UItemSlot_V2::UItemSlot_V2() {
    this->BaseItem = NULL;
    this->ArmorMaterial = NULL;
    this->ItemName = NULL;
    this->ItemType = NULL;
    this->PrefixText = NULL;
}

void UItemSlot_V2::SetTexts(FText Name, FText Type) {
}

void UItemSlot_V2::SetItem(ABaseItem* Item) {
}

void UItemSlot_V2::SetArmorMaterial(UArmourMaterial* Armor) {
}


