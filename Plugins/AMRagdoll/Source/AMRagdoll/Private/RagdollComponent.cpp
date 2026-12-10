#include "RagdollComponent.h"

URagdollComponent::URagdollComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bStartRunningRagdollChecks = false;
    this->bUsePhysBodyCollision = true;
    this->bUseCapsuleCollision = true;
    this->bFreezeRagdoll = false;
    this->bBlendingAnim2Ragdoll = false;
    this->bCapsuleCollisionRagdolled = false;
    this->bPhysBodyCollisionRagdolled = false;
    this->bCapsuleFloorAngleRagdolled = false;
    this->bCapsuleInAirRagdolled = false;
    this->CapsuleCollisionRagdollTriggerThreshold = 1;
    this->CapsuleFloorAngleRagdollTriggerThreshold = 15.00f;
    this->CapsuleFloorAngleRagdollDelayThreshold = 0.00f;
    this->CapsuleInAirRagdollDelayThreshold = 0.00f;
    this->RagdollVelocityFreezeThreshold = 3.00f;
    this->RagdollBlendTime = 0.15f;
    this->RagdollFreezeDelay = 3.50f;
    this->bRagdollIsFrozen = false;
    this->PelvisBoneName = TEXT("pelvis");
    this->RagdollCollisionProfileName = TEXT("Ragdoll");
    this->PhysicalAnimationComponent = NULL;
}

void URagdollComponent::RequestAnim2RagdollBlend(float Duration) {
}

void URagdollComponent::OnPhysBodyHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}

void URagdollComponent::OnCapsuleHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit) {
}

bool URagdollComponent::IsInRagdoll() const {
    return false;
}


