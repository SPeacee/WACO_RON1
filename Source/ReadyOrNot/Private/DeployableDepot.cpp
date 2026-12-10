#include "DeployableDepot.h"

ADeployableDepot::ADeployableDepot(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DepotLabel = TEXT("Default");
}


void ADeployableDepot::OnGameStarted() {
}

void ADeployableDepot::Multicast_OnSuccessfulSpawn_Implementation() {
}


