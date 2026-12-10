#include "FallInActivity.h"
#include "ActivityFiniteStateMachine.h"

UFallInActivity::UFallInActivity() {
    this->ActivityName = FText::FromString(TEXT("Fall In Activity"));
    this->bAbortIfNotMovingForAWhile = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__FallInActivity_StateMachine"));
    this->FollowingDistance = 300.00f;
    this->Leader = NULL;
    this->Following = NULL;
}


