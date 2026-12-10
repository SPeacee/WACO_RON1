#include "UASAutoAimConfig.h"

FUASAutoAimConfig::FUASAutoAimConfig() {
    this->Speed = 0.00f;
    this->AutoAimZoneRadius = 0.00f;
    this->ActivationDistance = 0.00f;
    this->TimeWithoutCameraInputToEnableAutoAim = 0.00f;
    this->TimeWithMovementInputToEnableAutoAim = 0.00f;
    this->bUseOnlyWithInactiveMagnetism = false;
    this->TimeToBlockAfterChangeTarget = 0.00f;
}

