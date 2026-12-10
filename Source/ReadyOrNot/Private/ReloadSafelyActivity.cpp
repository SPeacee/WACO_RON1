#include "ReloadSafelyActivity.h"
#include "ActivityFiniteStateMachine.h"

UReloadSafelyActivity::UReloadSafelyActivity() {
    this->ActivityName = FText::FromString(TEXT("Reloading"));
    this->bIsProgressActivity = true;
    this->bAbortMoveWhenActivityFinished = false;
    this->bAbortMoveWhenActivityOverriden = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__ReloadSafelyActivity_StateMachine"));
    this->ReloadMontage = NULL;
}

void UReloadSafelyActivity::ReloadFinished() {
}


