#include "UASSnapToTargetConfig.h"

FUASSnapToTargetConfig::FUASSnapToTargetConfig() {
    this->Speed = 0.00f;
    this->bIncludeMoveSpeed = false;
    this->MoveSpeedCoefficient = 0.00f;
    this->SnapToTargetZoneRadius = 0.00f;
    this->SnapToTargetDuration = 0.00f;
    this->MaxActivationDistance = 0.00f;
    this->MinActivationDistance = 0.00f;
}

