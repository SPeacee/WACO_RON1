#include "CoverSystem.h"

UCoverSystem::UCoverSystem() {
}

bool UCoverSystem::ReleaseCover(const FVector& InCoverPoint) {
    return false;
}

bool UCoverSystem::OccupyCover(const FVector& InCoverPoint) {
    return false;
}

bool UCoverSystem::IsCoverPointOccupied(const FVector& InCoverLocation) const {
    return false;
}


