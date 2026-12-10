#include "ChargeCombatMove.h"
#include "ActivityFiniteStateMachine.h"

UChargeCombatMove::UChargeCombatMove() {
    this->ActivityName = FText::FromString(TEXT("Default__ChargeCombatMove"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__ChargeCombatMove_StateMachine"));
}


