#include "FleeingCombatMove.h"
#include "ActivityFiniteStateMachine.h"

UFleeingCombatMove::UFleeingCombatMove() {
    this->ActivityName = FText::FromString(TEXT("Default__FleeingCombatMove"));
    this->bAbortMoveWhenActivityFinished = false;
    this->bAbortMoveWhenActivityOverriden = false;
    this->ActivityStateMachine = CreateDefaultSubobject<UActivityFiniteStateMachine>(TEXT("Default__FleeingCombatMove_StateMachine"));
    this->LastFleePoint = NULL;
}

bool UFleeingCombatMove::IsDoorValidForFlee(ADoor* Door) {
    return false;
}

TEnumAsByte<EFleeType> UFleeingCombatMove::GetFleeType() {
    return FT_None;
}

void UFleeingCombatMove::FilterDoorsForFlee(const TArray<ADoor*>& Doors, TArray<ADoor*>& FilteredDoors) {
}


