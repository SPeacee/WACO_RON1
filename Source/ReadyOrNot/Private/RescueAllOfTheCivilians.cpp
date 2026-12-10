#include "RescueAllOfTheCivilians.h"

ARescueAllOfTheCivilians::ARescueAllOfTheCivilians(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ObjectiveName = FText::FromString(TEXT("Rescue All of the Civilians"));
    this->ObjectiveDescription = FText::FromString(TEXT("Detain any unarmed contacts at the scene."));
}

void ARescueAllOfTheCivilians::OnCivilianKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter) {
}

void ARescueAllOfTheCivilians::OnAISpawned() {
}


