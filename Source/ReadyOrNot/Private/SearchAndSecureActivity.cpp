#include "SearchAndSecureActivity.h"
#include "ActivityFiniteStateMachine.h"

USearchAndSecureActivity::USearchAndSecureActivity() {
    this->ActivityName = FText::FromString(TEXT("Search And Secure"));
    this->bIsProgressActivity = true;
    this->bPauseIfTrackingEnemy = true;
    this->bPauseIfRecentlyInCombat = true;
    this->bNoMoveActivity = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__SearchAndSecureActivity_StateMachine"));
    this->BreachDoor = NULL;
    this->ClosestSecurable = NULL;
}


