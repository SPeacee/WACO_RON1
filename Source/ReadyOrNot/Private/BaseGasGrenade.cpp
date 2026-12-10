#include "BaseGasGrenade.h"

ABaseGasGrenade::ABaseGasGrenade(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxGasPoints = 20;
    this->LocationRecordingRate = 0.10f;
    this->RecordDistanceThreshold = 40.00f;
}

void ABaseGasGrenade::RecordLocation() {
}


