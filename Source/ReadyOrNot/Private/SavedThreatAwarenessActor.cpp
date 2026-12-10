#include "SavedThreatAwarenessActor.h"

FSavedThreatAwarenessActor::FSavedThreatAwarenessActor() {
    this->ThreatLevel = EThreatLevel::TL_None;
    this->bFrontDoorThreat = false;
    this->bIsOutside = false;
}

