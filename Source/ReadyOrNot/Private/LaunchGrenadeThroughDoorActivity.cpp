#include "LaunchGrenadeThroughDoorActivity.h"
#include "ActivityFiniteStateMachine.h"

ULaunchGrenadeThroughDoorActivity::ULaunchGrenadeThroughDoorActivity() {
    this->ActivityName = FText::FromString(TEXT("Launch 40mm Through Door"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__LaunchGrenadeThroughDoorActivity_StateMachine"));
    this->bDisablePlayerDoorInteraction = false;
}


