#include "BulletProjectileMovementComponent.h"

UBulletProjectileMovementComponent::UBulletProjectileMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReduceFrictionAfterFirstBounce = false;
    this->FrictionAfterFirstBounce = 0.20f;
}


