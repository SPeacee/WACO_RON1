#include "SoftCoverCombatMove.h"
#include "ActivityFiniteStateMachine.h"

USoftCoverCombatMove::USoftCoverCombatMove() {
    this->ActivityName = FText::FromString(TEXT("Default__SoftCoverCombatMove"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__SoftCoverCombatMove_StateMachine"));
}


