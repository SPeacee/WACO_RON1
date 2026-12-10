#include "CharacterCountEventCondition.h"

UCharacterCountEventCondition::UCharacterCountEventCondition() {
    this->RequiredCount = 1;
    this->CountRule = ECharacterCountEventConditionRule::Inclusive;
    this->bIncludeKilled = true;
    this->bIncludeIncapacitated = false;
    this->bIncludeSurrendered = false;
    this->bIncludeArrested = false;
    this->bCountSuspects = true;
    this->bCountCivilians = false;
    this->bCountSwat = false;
}

void UCharacterCountEventCondition::HandleAllCharactersSpawned() {
}


