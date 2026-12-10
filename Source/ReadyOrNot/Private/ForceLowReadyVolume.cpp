#include "ForceLowReadyVolume.h"

AForceLowReadyVolume::AForceLowReadyVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bColored = true;
    this->bForceLowReadyWhileAimingAt = true;
    this->bForceLowReadyWhileInside = true;
}


