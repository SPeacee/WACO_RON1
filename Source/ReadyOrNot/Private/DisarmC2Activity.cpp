#include "DisarmC2Activity.h"
#include "ActivityFiniteStateMachine.h"

UDisarmC2Activity::UDisarmC2Activity() {
    this->ActivityName = FText::FromString(TEXT("Default__DisarmC2Activity"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__DisarmC2Activity_StateMachine"));
    this->PlacedC2 = NULL;
}


