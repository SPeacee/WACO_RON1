#include "BaseSquadsActivity.h"
#include "ActivityFiniteStateMachine.h"

UBaseSquadsActivity::UBaseSquadsActivity() {
    this->OwningSquadManager = NULL;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("None_StateMachine"));
    this->Cooldown = 0.00f;
    this->MaxRunTime = 60.00f;
    this->bMustBeInSameRoom = false;
}






void UBaseSquadsActivity::EndSquadActivity(bool bSuccess) {
}


