#include "IncriminationClueSpawnPoint.h"

AIncriminationClueSpawnPoint::AIncriminationClueSpawnPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->IncriminationClueClass = NULL;
    this->ClueNumber = 1;
    this->ShowObjectiveMarkerIn = 120.00f;
    this->ClueName = FText::FromString(TEXT("Clue"));
    this->ClueFoundMessage = FText::FromString(TEXT("Clue Found"));
}


