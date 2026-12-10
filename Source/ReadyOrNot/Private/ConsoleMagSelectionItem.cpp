#include "ConsoleMagSelectionItem.h"

UConsoleMagSelectionItem::UConsoleMagSelectionItem() : UUserWidget(FObjectInitializer::Get()) {
    this->MagazineMaterial = NULL;
    this->MagazineIcon = NULL;
    this->SelectedIcon = NULL;
    this->MagazineText = NULL;
    this->MagazineMaterialDynamic = NULL;
}

void UConsoleMagSelectionItem::UpdateMagPercentage(float Percentage) {
}

void UConsoleMagSelectionItem::SetSelected(bool bCond) {
}

void UConsoleMagSelectionItem::SetMagIndex(int32 Index) {
}

int32 UConsoleMagSelectionItem::GetMagIndex() {
    return 0;
}


