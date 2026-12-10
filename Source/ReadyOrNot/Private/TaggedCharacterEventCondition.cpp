#include "TaggedCharacterEventCondition.h"

UTaggedCharacterEventCondition::UTaggedCharacterEventCondition() {
    this->bTriggerOnKilled = true;
    this->bTriggerOnIncapacitated = false;
    this->bTriggerOnArrested = false;
    this->bTriggerOnSurrendered = false;
    this->bTriggerOnOverStressed = false;
    this->OverStressedTriggerThreshold = 0.25f;
    this->TaggedCharacter = NULL;
}

void UTaggedCharacterEventCondition::HandleCharacterKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void UTaggedCharacterEventCondition::HandleCharacterIncapacitated(AReadyOrNotCharacter* IncapacitatedCharacter, AReadyOrNotCharacter* InstigatorCharacter) {
}

void UTaggedCharacterEventCondition::HandleCharacterArrestedOrSurrendered(AReadyOrNotCharacter* Character) {
}

void UTaggedCharacterEventCondition::HandleAllCharactersSpawned() {
}


