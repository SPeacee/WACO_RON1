#include "TeamFallinActivity.h"
#include "ActivityFiniteStateMachine.h"

UTeamFallinActivity::UTeamFallinActivity() {
    this->ActivityName = FText::FromString(TEXT("Fall In"));
    this->bIsProgressActivity = true;
    this->bAllowPartialMove = true;
    this->bAlwaysRequestMove = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__TeamFallinActivity_StateMachine"));
    this->MyLeader = NULL;
}


