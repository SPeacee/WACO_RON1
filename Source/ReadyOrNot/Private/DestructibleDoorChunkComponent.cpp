#include "DestructibleDoorChunkComponent.h"

UDestructibleDoorChunkComponent::UDestructibleDoorChunkComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ComponentTags.AddDefaulted(1);
    this->bForceNavigationObstacle = false;
    this->bIsDoorHandle = false;
    this->bIsHinge = false;
    this->bCannotKickIfDestroyed = false;
    this->Health = 1500.00f;
}


