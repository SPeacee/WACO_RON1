#include "CompliantActivity.h"
#include "ActivityFiniteStateMachine.h"

UCompliantActivity::UCompliantActivity() {
    this->ActivityName = FText::FromString(TEXT("Default__CompliantActivity"));
    this->bAbortActivityIfCannotReachLocation = false;
    this->bAbortIfNotMovingForAWhile = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__CompliantActivity_StateMachine"));
    this->Action = NULL;
    this->ClosestSwat = NULL;
}

void UCompliantActivity::OnHeardOfficerYell(AReadyOrNotCharacter* Shouter, bool bLOS) {
}


