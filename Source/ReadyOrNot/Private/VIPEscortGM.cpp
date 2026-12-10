#include "VIPEscortGM.h"

AVIPEscortGM::AVIPEscortGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->VIPPlayer = NULL;
    this->ChosenVIPSpawn = NULL;
    this->VIPCharacterClass = NULL;
    this->VIPSpawnTag = TEXT("VIP_SPAWN");
    this->TimeToDeliverVIP = 240.00f;
    this->HostageHoldTime = 120.00f;
}

void AVIPEscortGM::VIPKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void AVIPEscortGM::VIPFreed(ACharacter* Freed, ACharacter* Freer) {
}

bool AVIPEscortGM::IsVIPDead() {
    return false;
}

bool AVIPEscortGM::IsVIPArrested() {
    return false;
}

bool AVIPEscortGM::IsVIPAlive() {
    return false;
}

APlayerCharacter* AVIPEscortGM::GetVIPCharacter() const {
    return NULL;
}

ETeamType AVIPEscortGM::GetCurrentVIPTeam() const {
    return ETeamType::TT_NONE;
}


