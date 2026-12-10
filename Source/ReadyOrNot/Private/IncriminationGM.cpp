#include "IncriminationGM.h"

AIncriminationGM::AIncriminationGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxCluesToFind = 3;
    this->ChosenSpawnGroup_BlueTeam = NULL;
    this->ChosenSpawnGroup_RedTeam = NULL;
}

void AIncriminationGM::OnEvidencePickedUp_Implementation(AActor* PickupActor) {
}

void AIncriminationGM::OnEvidenceDropped_Implementation(AActor* DropActor) {
}

void AIncriminationGM::OnClueFound_Implementation(AIncriminationClue* ClueActor, AActor* ClueFounder) {
}

bool AIncriminationGM::HasVisitedAllEvidenceSpawns() const {
    return false;
}


