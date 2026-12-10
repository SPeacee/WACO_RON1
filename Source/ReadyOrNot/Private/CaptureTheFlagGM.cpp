#include "CaptureTheFlagGM.h"

ACaptureTheFlagGM::ACaptureTheFlagGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->FlagClassToSpawn = NULL;
    this->Flag = NULL;
}

void ACaptureTheFlagGM::OnFlagBearerKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void ACaptureTheFlagGM::DropFlag() {
}

ACTF_FlagSpawnPoint* ACaptureTheFlagGM::ChooseFlagSpawnPoint() {
    return NULL;
}

void ACaptureTheFlagGM::CaptureFlag(ACTF_Flag* CapturedFlag, APlayerCharacter* NewFlagBearer) {
}


