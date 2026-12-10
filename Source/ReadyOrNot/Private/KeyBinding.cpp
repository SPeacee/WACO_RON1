#include "KeyBinding.h"

FKeyBinding::FKeyBinding() {
    this->Enabled = false;
    this->Axis = false;
    this->AxisScale = 0.00f;
    this->InputKeyCategory = EInputKeyCategoryV2::KE_Shared;
    this->CannotBeUnbindable = false;
    this->IsReadOnly = false;
}

