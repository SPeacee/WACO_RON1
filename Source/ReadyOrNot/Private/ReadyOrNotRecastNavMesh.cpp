#include "ReadyOrNotRecastNavMesh.h"

AReadyOrNotRecastNavMesh::AReadyOrNotRecastNavMesh(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->IgnoredPhysicalSurfacesForGeoTest.AddDefaulted(12);
    this->IgnoredPhysicalSurfacesForEdgeTests.AddDefaulted(12);
    this->bDrawStairPoints = false;
}


