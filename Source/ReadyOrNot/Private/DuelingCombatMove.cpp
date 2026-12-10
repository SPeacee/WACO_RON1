#include "DuelingCombatMove.h"
#include "ActivityFiniteStateMachine.h"

UDuelingCombatMove::UDuelingCombatMove() {
    this->ActivityName = FText::FromString(TEXT("Default__DuelingCombatMove"));
    this->bAbortMoveWhenActivityFinished = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__DuelingCombatMove_StateMachine"));
    this->bRequireMagazineWeapon = true;
}


