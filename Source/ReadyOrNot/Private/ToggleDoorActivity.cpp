#include "ToggleDoorActivity.h"
#include "ActivityFiniteStateMachine.h"

UToggleDoorActivity::UToggleDoorActivity() {
    this->ActivityName = FText::FromString(TEXT("Toggle Door"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__ToggleDoorActivity_StateMachine"));
}


