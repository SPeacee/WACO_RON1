#include "TargetNextCivilianActivity.h"
#include "ActivityFiniteStateMachine.h"

UTargetNextCivilianActivity::UTargetNextCivilianActivity() {
    this->ActivityName = FText::FromString(TEXT("Target Next Civilian"));
    this->bAbortIfTrackingEnemy = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__TargetNextCivilianActivity_StateMachine"));
    this->TargetingCivilian = NULL;
    this->TargetNextCivilianState = NoTarget;
}

void UTargetNextCivilianActivity::OnTargetCivilianKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}


