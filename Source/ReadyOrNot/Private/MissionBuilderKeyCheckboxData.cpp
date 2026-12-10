#include "MissionBuilderKeyCheckboxData.h"

FMissionBuilderKeyCheckboxData::FMissionBuilderKeyCheckboxData() {
    this->ValueType = EMissionBuilderValueType::Integer;
    this->IntegerTrue = 0;
    this->IntegerFalse = 0;
    this->FloatTrue = 0.00f;
    this->FloatFalse = 0.00f;
    this->BoolTrue = false;
    this->BoolFalse = false;
}

