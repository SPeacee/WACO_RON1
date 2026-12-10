#include "NeutralizeSuspectByTag.h"

ANeutralizeSuspectByTag::ANeutralizeSuspectByTag(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->suspect = NULL;
    this->bRequireArrest = false;
    this->bAllowIncapacitation = true;
}

void ANeutralizeSuspectByTag::OnSuspectKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void ANeutralizeSuspectByTag::OnAISpawned() {
}


