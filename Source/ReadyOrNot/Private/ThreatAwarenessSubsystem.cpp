#include "ThreatAwarenessSubsystem.h"

UThreatAwarenessSubsystem::UThreatAwarenessSubsystem() {
    this->bDrawThreatAwarenessOctree = false;
    this->bDrawThreatPoints = false;
    this->bDrawThreatRoomNames = false;
}

TArray<AThreatAwarenessActor*> UThreatAwarenessSubsystem::GetThreatsFromLocationBeyondRadius(const TArray<AThreatAwarenessActor*> InThreats, FVector Location, float minDistance) {
    return TArray<AThreatAwarenessActor*>();
}

void UThreatAwarenessSubsystem::GetThreatsForLocation(TArray<AThreatAwarenessActor*>& OutThreats, FVector Location, float minDistance, bool bRequireLOS, FName RoomName) {
}

AThreatAwarenessActor* UThreatAwarenessSubsystem::GetNearestLowestThreat(const TArray<AThreatAwarenessActor*> InThreats, FVector Location) {
    return NULL;
}

AThreatAwarenessActor* UThreatAwarenessSubsystem::GetNearestHighestThreat(const TArray<AThreatAwarenessActor*> InThreats, FVector Location) {
    return NULL;
}

AThreatAwarenessActor* UThreatAwarenessSubsystem::GetFurthestHighestThreat(const TArray<AThreatAwarenessActor*> InThreats, FVector Location, float minDistance) {
    return NULL;
}


