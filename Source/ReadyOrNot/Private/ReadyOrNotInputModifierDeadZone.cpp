#include "ReadyOrNotInputModifierDeadZone.h"

UReadyOrNotInputModifierDeadZone::UReadyOrNotInputModifierDeadZone() {
    this->Type = EDeadZoneType::Radial;
    this->UpperThreshold = 1.00f;
    this->DeadzoneStick = EDeadzoneStick::MoveStick;
}


