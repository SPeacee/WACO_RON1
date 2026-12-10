#include "GunGameGM.h"

AGunGameGM::AGunGameGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RespawnTime = 5.00f;
    this->bSuddenDeath = false;
    this->KillsToProgress = 5;
}

TArray<AReadyOrNotPlayerState*> AGunGameGM::FindTopKillers() {
    return TArray<AReadyOrNotPlayerState*>();
}

ABaseItem* AGunGameGM::EquipNextGun(APlayerCharacter* Player, bool bAdvanceGunIdx) {
    return NULL;
}


