#include "CoverGenOverrideVolume.h"
#include "Engine/EngineTypes.h"

ACoverGenOverrideVolume::ACoverGenOverrideVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bRelevantForLevelBounds = false;
    this->bBlockInput = true;
    this->bFindCameraComponentWhenViewTarget = false;
    this->bEnableAutoLODGeneration = false;
    this->SpawnCollisionHandlingMethod = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
    this->NumCoverPoints = 0;
    this->CoverGenTime = 0.00f;
    this->BrushColor = FColor(87, 203, 76, 255); // Framework
    this->bColored = true; // Framework
}

void ACoverGenOverrideVolume::GenerateCoverPoints() {
}


