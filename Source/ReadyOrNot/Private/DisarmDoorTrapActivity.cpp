#include "DisarmDoorTrapActivity.h"
#include "ActivityFiniteStateMachine.h"

UDisarmDoorTrapActivity::UDisarmDoorTrapActivity() {
    this->ActivityName = FText::FromString(TEXT("Disarm Trap"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__DisarmDoorTrapActivity_StateMachine"));
    this->bReturnToPositionAfterInteraction = true;
}

void UDisarmDoorTrapActivity::OnTrapTriggered(ATrapActor* Trap, AReadyOrNotCharacter* TriggeredBy) {
}


