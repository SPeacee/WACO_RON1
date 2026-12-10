#include "EngageTargetLessLethalActivity.h"
#include "ActivityFiniteStateMachine.h"

UEngageTargetLessLethalActivity::UEngageTargetLessLethalActivity() {
    this->ActivityName = FText::FromString(TEXT("Engage Target"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__EngageTargetLessLethalActivity_StateMachine"));
    this->TargetCharacter = NULL;
}


