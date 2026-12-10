#include "RepositionCombatMove.h"
#include "ActivityFiniteStateMachine.h"

URepositionCombatMove::URepositionCombatMove() {
    this->ActivityName = FText::FromString(TEXT("Reposition"));
    this->bAbortMoveWhenActivityFinished = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__RepositionCombatMove_StateMachine"));
    this->TheDoor = NULL;
}


