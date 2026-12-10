#include "SwatCombatActivity.h"
#include "ActivityFiniteStateMachine.h"

USwatCombatActivity::USwatCombatActivity() {
    this->ActivityName = FText::FromString(TEXT("Swat Combat"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__SwatCombatActivity_StateMachine"));
}


