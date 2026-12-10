#include "InteractWithDoorObjective.h"

AInteractWithDoorObjective::AInteractWithDoorObjective(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAllowCompletionWhileHidden = false;
    this->DoorInteractionType = ODI_Open;
}

void AInteractWithDoorObjective::OnDoorKicked(ADoor* Door, AReadyOrNotCharacter* InstigatorCharacter, bool bSuccess) {
}


