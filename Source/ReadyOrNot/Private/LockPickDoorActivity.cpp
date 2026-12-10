#include "LockPickDoorActivity.h"
#include "ActivityFiniteStateMachine.h"

ULockPickDoorActivity::ULockPickDoorActivity() {
    this->ActivityName = FText::FromString(TEXT("Pick Lock"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__LockPickDoorActivity_StateMachine"));
    this->bReturnToPositionAfterInteraction = true;
}


