#include "CacheResourceComponent.h"

UCacheResourceComponent::UCacheResourceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ItemType = Weapon;
    this->ResourceCountToGrab = 0.00f;
}


