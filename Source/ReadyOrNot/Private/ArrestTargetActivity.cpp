#include "ArrestTargetActivity.h"
#include "ActivityFiniteStateMachine.h"

UArrestTargetActivity::UArrestTargetActivity() {
    this->ActivityName = FText::FromString(TEXT("Restrain"));
    this->bIsProgressActivity = true;
    this->bAbortIfTrackingEnemy = true;
    this->bPauseIfTrackingEnemy = true;
    this->bPauseIfRecentlyInCombat = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__ArrestTargetActivity_StateMachine"));
    this->ArrestTarget = NULL;
    this->ArrestInteraction = NULL;
}

void UArrestTargetActivity::TickArrestStage(float DeltaTime, float Uptime) {
}

void UArrestTargetActivity::OnArresterKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void UArrestTargetActivity::EnterMoveToStage() {
}

void UArrestTargetActivity::EnterArrestStage() {
}

bool UArrestTargetActivity::CanArrest() const {
    return false;
}


