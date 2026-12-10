#include "ItemWheelElement.h"

UItemWheelElement::UItemWheelElement() : UUserWidget(FObjectInitializer::Get()) {
    this->ElementCategory = EItemCategory::IC_None;
    this->ElementImage = NULL;
    this->CounterText = NULL;
}

bool UItemWheelElement::ShowCounter() {
    return false;
}

void UItemWheelElement::Selected(bool NewSelected) {
}

bool UItemWheelElement::IsSelectable() {
    return false;
}


