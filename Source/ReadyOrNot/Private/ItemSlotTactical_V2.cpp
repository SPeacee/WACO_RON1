#include "ItemSlotTactical_V2.h"

UItemSlotTactical_V2::UItemSlotTactical_V2() {
    this->SlotType = TacticalSlot;
    this->SlotItem = NULL;
    this->ItemName = NULL;
    this->ItemType = NULL;
    this->ItemCount = NULL;
    this->LeftArrow = NULL;
    this->RightArrow = NULL;
}

void UItemSlotTactical_V2::Refresh() {
}


UWidget* UItemSlotTactical_V2::OnNavigateRight(EUINavigation NavigationRule) {
    return NULL;
}

UWidget* UItemSlotTactical_V2::OnNavigateLeft(EUINavigation NavigationRule) {
    return NULL;
}

FText UItemSlotTactical_V2::GetItemName() {
    return FText::GetEmpty();
}

FText UItemSlotTactical_V2::GetItemDescription() {
    return FText::GetEmpty();
}


