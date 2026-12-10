#include "MoveToExitActivity.h"
#include "ActivityFiniteStateMachine.h"

UMoveToExitActivity::UMoveToExitActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__MoveToExitActivity"));
    this->bRecalculatePathOnBlocked = true;
    this->bSkipDoorMoveOverrideWhenIrrelevant = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__MoveToExitActivity_StateMachine"));
}


