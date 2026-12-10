#include "ItemWheelOption.h"

FItemWheelOption::FItemWheelOption() {
    this->ItemID = EItemCategory::IC_None;
    this->OptionID = EItemWheelOptionId::IWOI_None;
    this->SubOptionCategory = EItemWheelCategory::IWC_None;
    this->SubOptionOf = EItemWheelCategory::IWC_None;
    this->bEnabled = false;
}

