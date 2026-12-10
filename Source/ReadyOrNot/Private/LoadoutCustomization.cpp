#include "LoadoutCustomization.h"

ULoadoutCustomization::ULoadoutCustomization() {
    this->Asset = NULL;
    this->bLocked = false;
}

ECustomizationType ULoadoutCustomization::GetCustomizationType() const {
    return ECustomizationType::None;
}


