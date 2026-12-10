#include "SearchAndDestroyGM.h"

ASearchAndDestroyGM::ASearchAndDestroyGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bBombPlanted = false;
    this->NumRedSpawned = 0;
    this->NumBlueSpawned = 0;
}

int32 ASearchAndDestroyGM::GetNumberOfActivePlayersOnTeam(ETeamType Team) {
    return 0;
}


