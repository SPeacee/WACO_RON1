#include "ReadyOrNotCommandFunctionLibrary.h"

UReadyOrNotCommandFunctionLibrary::UReadyOrNotCommandFunctionLibrary() {
    this->LastActorBeforeGoingIntoSubPage = NULL;
}

void UReadyOrNotCommandFunctionLibrary::RespondToSWATCommand(FSwatCommand Command, ETeamType TeamType, FHitResult CommandContextualData) {
}

bool UReadyOrNotCommandFunctionLibrary::HasQueuedCommandForActiveTeam() const {
    return false;
}


