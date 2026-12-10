#include "CivilianFleeCombatMove.h"
#include "ActivityFiniteStateMachine.h"

UCivilianFleeCombatMove::UCivilianFleeCombatMove() {
    this->ActivityName = FText::FromString(TEXT("Default__CivilianFleeCombatMove"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__CivilianFleeCombatMove_StateMachine"));
}


