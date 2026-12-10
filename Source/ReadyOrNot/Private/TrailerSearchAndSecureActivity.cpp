#include "TrailerSearchAndSecureActivity.h"
#include "ActivityFiniteStateMachine.h"

UTrailerSearchAndSecureActivity::UTrailerSearchAndSecureActivity() {
    this->ActivityName = FText::FromString(TEXT("Search And Secure"));
    this->bIsProgressActivity = true;
    this->bPauseIfTrackingEnemy = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__TrailerSearchAndSecureActivity_StateMachine"));
    this->ClosestSecurable = NULL;
}


