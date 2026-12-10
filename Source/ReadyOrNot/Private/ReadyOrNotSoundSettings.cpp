#include "ReadyOrNotSoundSettings.h"

UReadyOrNotSoundSettings::UReadyOrNotSoundSettings() {
    this->DoorOcclusionAdditive = 0.70f;
    this->WindowOcclusionAdditive = 0.70f;
    this->OutsidePathOcclusionDistance = 750.00f;
    this->OutsideOcclusionMultiplier = 0.05f;
    this->AngleOcclusionMultiplier = 1.00f;
    this->ObstructionOcclusionAdditive = 0.20f;
    this->DoorReflectionAdditive = 0.70f;
    this->WindowReflectionAdditive = 0.70f;
    this->OutsidePathReflectionDistance = 750.00f;
    this->OutsideReflectionMultiplier = 0.05f;
    this->AngleReflectionMultiplier = 1.00f;
    this->ObstructionReflectionAdditive = 0.20f;
    this->OcclusionPathWeight = 1.70f;
    this->DistancePathWeight = 1.00f;
}


