#include "ItemWheel.h"

UItemWheel::UItemWheel() : UUserWidget(FObjectInitializer::Get()) {
    this->ItemWheelDataTable = NULL;
    this->CurrentIndex = -1;
    this->PreviousNavSelectionIndex = -1;
    this->MainWheel = NULL;
    this->SubWheel = NULL;
    this->HeaderText = NULL;
    this->HeaderOverlay = NULL;
    this->NavigateBackImage = NULL;
    this->ConfirmContainer = NULL;
    this->ConfirmText = NULL;
    this->InnerWheel = NULL;
    this->OuterWheel = NULL;
}

bool UItemWheel::ValidWithoutSubOptions(const int32& SegmentIndex) const {
    return false;
}




void UItemWheel::SetHeaderText(const FText& Title) const {
}

void UItemWheel::ResetHeaderText() const {
}





void UItemWheel::ItemRemoved(ABaseItem* Item) {
}

void UItemWheel::ItemEquipped(ABaseItem* Item) {
}

void UItemWheel::ItemAdded(ABaseItem* Item) {
}

bool UItemWheel::IsSegmentEnabled(const int32& SegmentIndex) const {
    return false;
}

int32 UItemWheel::GetNumSubOptions(FItemWheelOption Option) {
    return 0;
}



