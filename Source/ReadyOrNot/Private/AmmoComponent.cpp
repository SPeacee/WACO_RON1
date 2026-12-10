#include "AmmoComponent.h"

UAmmoComponent::UAmmoComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ResourceName = TEXT("Ammo");
    this->AmmoUsagePerSecond = 10.00f;
}

float UAmmoComponent::GetAmmoUsagePerSecond() const {
    return 0.0f;
}


