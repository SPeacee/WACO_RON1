#include "DisarmStandaloneTrapActivity.h"
#include "ActivityFiniteStateMachine.h"

UDisarmStandaloneTrapActivity::UDisarmStandaloneTrapActivity() {
    this->ActivityName = FText::FromString(TEXT("Disarm Trap"));
    this->bIsProgressActivity = true;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__DisarmStandaloneTrapActivity_StateMachine"));
    this->TrapToDisarm = NULL;
}

void UDisarmStandaloneTrapActivity::OnTrapTriggered(ATrapActor* Trap, AReadyOrNotCharacter* TriggeredBy) {
}

void UDisarmStandaloneTrapActivity::OnTrapDisarmed() {
}

void UDisarmStandaloneTrapActivity::EnterGetInPositionStage() {
}

void UDisarmStandaloneTrapActivity::EnterDisarmStage() {
}

bool UDisarmStandaloneTrapActivity::CanPerformDisarm() const {
    return false;
}


