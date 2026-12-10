#include "MoveActivity.h"
#include "ActivityFiniteStateMachine.h"

UMoveActivity::UMoveActivity() {
    this->ActivityName = FText::FromString(TEXT("Move To"));
    this->bFinishActivityWhenOverriden = true;
    this->bAbortActivityIfCannotReachLocation = true;
    this->bAbortIfTrackingEnemy = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__MoveActivity_StateMachine"));
}


