#include "SquadManager.h"

ASquadManager::ASquadManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ActiveSquadActivity = NULL;
}

void ASquadManager::OnMemberSeenCharacter(ACyberneticCharacter* Spotter, AReadyOrNotCharacter* Character) {
}

void ASquadManager::OnMemberKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void ASquadManager::OnMemberIncapacitated(AReadyOrNotCharacter* IncapacitatedCharacter, AReadyOrNotCharacter* InstigatorCharacter) {
}

void ASquadManager::OnMemberAwarenessChange(ACyberneticController* Controller, EAIAwarenessState Previous, EAIAwarenessState Current) {
}

void ASquadManager::OnDifficultyUpdated() {
}

UBaseSquadsActivity* ASquadManager::GetCurrentSquadsActivity() {
    return NULL;
}

void ASquadManager::EndCurrentSquadsActivity(bool bSuccess) {
}


