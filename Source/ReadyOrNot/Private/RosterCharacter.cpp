#include "RosterCharacter.h"

URosterCharacter::URosterCharacter() {
    this->State = ERosterCharacterState::Available;
    this->Position = ERosterSquadPosition::Unassigned;
    this->RemovalReason = ERosterRemovalReason::None;
    this->MissionsPlayed = 0;
    this->StressLevel = 0.00f;
    this->MissionsUntilReturn = 0;
    this->bIsNew = false;
    this->PreviousState = ERosterCharacterState::Available;
    this->PreviousStressLevel = 0.00f;
    this->bTherapistIntervened = false;
    this->Trait = NULL;
    this->bTraitUnlocked = false;
    this->bJustUnlockedTrait = false;
    this->Archetype = NULL;
    this->Character = NULL;
    this->Voice = NULL;
    this->SerialNumber = 0;
    this->YearsInSWAT = 0;
    this->Storyline = NULL;
}


