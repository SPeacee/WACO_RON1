#include "HoldActivity.h"
#include "ActivityFiniteStateMachine.h"

UHoldActivity::UHoldActivity() {
    this->ActivityName = FText::FromString(TEXT("Hold"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__HoldActivity_StateMachine"));
}


