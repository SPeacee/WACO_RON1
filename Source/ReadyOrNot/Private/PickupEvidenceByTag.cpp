#include "PickupEvidenceByTag.h"

APickupEvidenceByTag::APickupEvidenceByTag(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

bool APickupEvidenceByTag::HasCollectedEvidenceByTag(const FName& Tag) {
    return false;
}


