#include "RescueCivilianByTag.h"

ARescueCivilianByTag::ARescueCivilianByTag(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->civilian = NULL;
    this->bAllowIncapacitation = true;
}

void ARescueCivilianByTag::OnCivilianKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void ARescueCivilianByTag::OnAISpawned() {
}

bool ARescueCivilianByTag::HasNeutralizedCivilianByTag(bool& bArrested) {
    return false;
}


