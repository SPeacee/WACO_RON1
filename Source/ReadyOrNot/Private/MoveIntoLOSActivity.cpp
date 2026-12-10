#include "MoveIntoLOSActivity.h"
#include "ActivityFiniteStateMachine.h"

UMoveIntoLOSActivity::UMoveIntoLOSActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__MoveIntoLOSActivity"));
    this->bAbortIfTrackingEnemy = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__MoveIntoLOSActivity_StateMachine"));
    this->LOSActor = NULL;
}


