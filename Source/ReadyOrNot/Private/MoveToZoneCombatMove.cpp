#include "MoveToZoneCombatMove.h"
#include "ActivityFiniteStateMachine.h"

UMoveToZoneCombatMove::UMoveToZoneCombatMove() {
    this->ActivityName = FText::FromString(TEXT("Default__MoveToZoneCombatMove"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__MoveToZoneCombatMove_StateMachine"));
}


