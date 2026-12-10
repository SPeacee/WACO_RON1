#include "ThrowItemThroughDoorActivity.h"
#include "ActivityFiniteStateMachine.h"

UThrowItemThroughDoorActivity::UThrowItemThroughDoorActivity() {
    this->ActivityName = FText::FromString(TEXT("Throw Item Through Door"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__ThrowItemThroughDoorActivity_StateMachine"));
    this->bDisablePlayerDoorInteraction = false;
    this->ThrowItemClass = NULL;
    this->ThrownItem = NULL;
}


