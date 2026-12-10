#include "IntimidateNearbyCivilianActivity.h"
#include "ActivityFiniteStateMachine.h"

UIntimidateNearbyCivilianActivity::UIntimidateNearbyCivilianActivity() {
    this->ActivityName = FText::FromString(TEXT("Target Next Civilian"));
    this->bAbortIfTrackingEnemy = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__IntimidateNearbyCivilianActivity_StateMachine"));
    this->TargetCivilian = NULL;
}


