#include "PooledActor.h"

APooledActor::APooledActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bFindCameraComponentWhenViewTarget = false;
    this->bCanBeInCluster = true;
    this->MaxLifespan = 0.00f;
    this->bEverAllowTick = true;
    this->bEverAllowCollisions = true;
    this->bReturnToPoolAfterPhysicsHit = false;
    this->bInUse = false;
    this->ElapsedTime = 0.00f;
    this->PoolOwner = NULL;
    this->PoolOwner_Component = NULL;
}

void APooledActor::SetActive(bool bActive) {
}

void APooledActor::PooledActor_EndPlay_Implementation() {
}

void APooledActor::PooledActor_BeginPlay_Implementation() {
}

void APooledActor::OnLifeSpanExpired_Implementation() {
}

void APooledActor::MarkNotInUse(bool bBroadcast) {
}

void APooledActor::MarkInUse(bool bBroadcast) {
}

bool APooledActor::IsNotInUse() const {
    return false;
}

bool APooledActor::IsInUse() const {
    return false;
}

void APooledActor::DeactivateAllComponents() {
}

void APooledActor::ActivateAllComponents() {
}


