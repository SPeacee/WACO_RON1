#include "MoveToActivity.h"
#include "ActivityFiniteStateMachine.h"

UMoveToActivity::UMoveToActivity() {
    this->ActivityName = FText::FromString(TEXT("Move To"));
    this->bAllowWhileArrested = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__MoveToActivity_StateMachine"));
}


