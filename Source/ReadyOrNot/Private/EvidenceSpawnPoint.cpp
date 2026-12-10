#include "EvidenceSpawnPoint.h"

AEvidenceSpawnPoint::AEvidenceSpawnPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->EvidenceActorClass = NULL;
    this->EvidenceSearchArea = NULL;
    this->EvidenceBuilding = NULL;
}


