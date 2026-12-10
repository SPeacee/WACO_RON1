#include "NotifyingRecastNavMesh.h"

ANotifyingRecastNavMesh::ANotifyingRecastNavMesh(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NumCoverPoints = 0;
    this->CoverGenTimeMs = 0.00f;
    this->MinDistanceBetweenCoverPoints = 45.00f;
    this->IgnoredPhysicalSurfacesForGeoTest.AddDefaulted(12);
    this->IgnoredPhysicalSurfacesForEdgeTests.AddDefaulted(12);
}

void ANotifyingRecastNavMesh::GenerateCoverPoints() {
}

void ANotifyingRecastNavMesh::DeleteAllCoverPoints() {
}


