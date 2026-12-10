#include "ReadyOrNotAISystem.h"

//UReadyOrNotAISystem::UReadyOrNotAISystem() {
//}

bool UReadyOrNotAISystem::WasRecentlyInCombat(float SinceSeconds, bool bCivilianCheck) {
    return false;
}

bool UReadyOrNotAISystem::ProjectPointToNav(FVector Point, FVector& OutLocation, FVector Extent) {
    return false;
}


UReadyOrNotAISystem::UReadyOrNotAISystem(const FObjectInitializer& ObjectInitializer)
    : Super(ObjectInitializer) // Add ObjectInitializer
{

}
