#include "UASAimAssistConfigDataAsset.h"

UUASAimAssistConfigDataAsset::UUASAimAssistConfigDataAsset() {
    this->UpdateTargetsRate = 0.20f;
    this->bStickinessZoneConfig = true;
    this->bMagnetismZoneConfig = true;
    this->bScalingZoneConfig = true;
    this->bAutoAimConfig = true;
    this->EnableStickiness = false;
    this->EnableMagnetism = false;
    this->EnableZoneScaling = false;
    this->EnableAutoAim = false;
}


