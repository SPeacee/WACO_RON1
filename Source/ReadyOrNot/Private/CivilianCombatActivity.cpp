#include "CivilianCombatActivity.h"
#include "ActivityFiniteStateMachine.h"

UCivilianCombatActivity::UCivilianCombatActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__CivilianCombatActivity"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__CivilianCombatActivity_StateMachine"));
    this->CivilianFleeCombatMove = NULL;
}


