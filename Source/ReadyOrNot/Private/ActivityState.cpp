#include "ActivityState.h"

UActivityState::UActivityState() {
    this->Name = TEXT("Invalid");
    this->ID = -1;
    this->Uptime = 0.00f;
    this->StateMachineOwner = NULL;
}

UActivityState* UActivityState::RemoveTransitionByName(const FString& InName) {
    return NULL;
}

UActivityState* UActivityState::RemoveTransitionByID(const int32 InID) {
    return NULL;
}

TArray<FActivityStateTransition> UActivityState::GetTransitions() const {
    return TArray<FActivityStateTransition>();
}

UActivityState* UActivityState::CreateTransition(const FActivityStateTransition& InStateTransition) {
    return NULL;
}


