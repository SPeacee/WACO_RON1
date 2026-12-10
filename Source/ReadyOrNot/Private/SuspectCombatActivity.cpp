#include "SuspectCombatActivity.h"
#include "ActivityFiniteStateMachine.h"

USuspectCombatActivity::USuspectCombatActivity() {
    this->ActivityName = FText::FromString(TEXT("Suspect Combat"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__SuspectCombatActivity_StateMachine"));
}


