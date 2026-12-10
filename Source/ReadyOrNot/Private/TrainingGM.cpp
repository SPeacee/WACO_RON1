#include "TrainingGM.h"

ATrainingGM::ATrainingGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bTimelimitUsedInMode = false;
    this->bIsExfilEnabled = true;
    this->CommanderProfile = NULL;
    this->SWATAIClass = NULL;
    this->FriendlyAIController = NULL;
    this->CurrentCheckpoint = NULL;
}

void ATrainingGM::TrainingEnd(bool bSuccess) {
}

void ATrainingGM::SpawnPolice(const bool bSpawnWithPlayer) {
}

void ATrainingGM::ReturnToStation() {
}

void ATrainingGM::RemoveAllSpawnedAI() {
}

bool ATrainingGM::IsCommanderProfileTraining() const {
    return false;
}

void ATrainingGM::FriendlyAIKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}


