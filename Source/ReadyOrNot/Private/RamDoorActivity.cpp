#include "RamDoorActivity.h"
#include "ActivityFiniteStateMachine.h"

URamDoorActivity::URamDoorActivity() {
    this->ActivityName = FText::FromString(TEXT("Ramming Door"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__RamDoorActivity_StateMachine"));
    this->bReturnToPositionAfterInteraction = true;
}

void URamDoorActivity::OnDoorRammed() {
}


