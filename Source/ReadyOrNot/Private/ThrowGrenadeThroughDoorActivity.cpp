#include "ThrowGrenadeThroughDoorActivity.h"
#include "ActivityFiniteStateMachine.h"

UThrowGrenadeThroughDoorActivity::UThrowGrenadeThroughDoorActivity() {
    this->ActivityName = FText::FromString(TEXT("Throw Grenade"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__ThrowGrenadeThroughDoorActivity_StateMachine"));
}


