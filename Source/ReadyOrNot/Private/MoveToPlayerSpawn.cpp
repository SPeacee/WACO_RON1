#include "MoveToPlayerSpawn.h"
#include "ActivityFiniteStateMachine.h"

UMoveToPlayerSpawn::UMoveToPlayerSpawn() {
    this->ActivityName = FText::FromString(TEXT("Default__MoveToPlayerSpawn"));
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__MoveToPlayerSpawn_StateMachine"));
    this->bBeArrestedOnceReachedLocation = false;
}


