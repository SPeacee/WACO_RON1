#include "KingOfTheHostageGM.h"
#include "Templates/SubclassOf.h"

AKingOfTheHostageGM::AKingOfTheHostageGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Start_RoundTime = 900.00f;
    this->bBlueTeamOnAttack = false;
}

APawn* AKingOfTheHostageGM::SpawnHostage(TSubclassOf<APawn> HostageClass, TArray<FVector> SpawnLocations) {
    return NULL;
}



