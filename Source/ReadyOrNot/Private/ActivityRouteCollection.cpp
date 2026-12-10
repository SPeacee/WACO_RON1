#include "ActivityRouteCollection.h"

FActivityRouteCollection::FActivityRouteCollection() {
    this->bReturnToOriginalSpot = false;
    this->bSpawnAtFirstRoute = false;
    this->Cooldown = 0.00f;
    this->ActivityIdx = 0;
}

