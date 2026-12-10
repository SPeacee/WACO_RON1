#include "ReadyOrNotPathFollowingComp.h"

UReadyOrNotPathFollowingComp::UReadyOrNotPathFollowingComp(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HoleTraversalCooldown = 0.00f;
    this->LastUsedDoorLink = NULL;
    this->LastUsedWallHole = NULL;
    this->LastUsedDoorLinkComp = NULL;
    this->PendingDoor = NULL;
    this->PendingDoorReason = EPendingDoorReason::None;
}

void UReadyOrNotPathFollowingComp::OnHoleTraversalFinished(UBaseActivity* Activity, ACyberneticController* Controller) {
}


