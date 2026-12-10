#include "CacheRetrievalPoint.h"

UCacheRetrievalPoint::UCacheRetrievalPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bEnabled = true;
    this->bInUse = false;
    this->UsingCharacter = NULL;
}


