#include "TeamCoverAreaActivity.h"
#include "ActivityFiniteStateMachine.h"

UTeamCoverAreaActivity::UTeamCoverAreaActivity() {
    this->ActivityName = FText::FromString(TEXT("Cover"));
    this->bNoMoveActivity = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__TeamCoverAreaActivity_StateMachine"));
}


