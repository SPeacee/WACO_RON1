#include "FlankingCombatMove.h"
#include "ActivityFiniteStateMachine.h"

UFlankingCombatMove::UFlankingCombatMove() {
    this->ActivityName = FText::FromString(TEXT("Default__FlankingCombatMove"));
    this->bAllowRePathOnInvalidation = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__FlankingCombatMove_StateMachine"));
    this->bRequireMagazineWeapon = true;
    this->FlankingAgainstCharacter = NULL;
    this->FlankingAvoidanceVolume = NULL;
}


