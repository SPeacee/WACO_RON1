#include "TrapData.h"

FTrapData::FTrapData() {
    this->TrapClass = NULL;
    this->bAttachToDoor = false;
    this->TrapType = ETrapType::Alarm;
    this->InvertOffset = 0.00f;
}

