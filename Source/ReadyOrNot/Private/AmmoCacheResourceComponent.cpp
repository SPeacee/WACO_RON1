#include "AmmoCacheResourceComponent.h"

UAmmoCacheResourceComponent::UAmmoCacheResourceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ResourceName = TEXT("Magazines");
    this->ItemType = Ammo;
}


