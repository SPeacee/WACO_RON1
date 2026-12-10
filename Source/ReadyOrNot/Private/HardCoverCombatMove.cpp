#include "HardCoverCombatMove.h"
#include "ActivityFiniteStateMachine.h"

UHardCoverCombatMove::UHardCoverCombatMove() {
    this->ActivityName = FText::FromString(TEXT("Default__HardCoverCombatMove"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__HardCoverCombatMove_StateMachine"));
    this->TakeCoverActivity = NULL;
    this->TakeCoverAtLandmarkActivity = NULL;
    this->LastTrackedEnemy = NULL;
}

void UHardCoverCombatMove::TrackNewEnemy(AReadyOrNotCharacter* NewTrackedEnemy) {
}

void UHardCoverCombatMove::OnTakeCoverAtLandmarkActivityFinished(UBaseActivity* Activity, ACyberneticController* Controller) {
}

void UHardCoverCombatMove::OnTakeCoverActivityFinished(UBaseActivity* Activity, ACyberneticController* Controller) {
}


