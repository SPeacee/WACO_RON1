#include "HelicopterPathNode.h"

AHelicopterPathNode::AHelicopterPathNode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->NodeBehavior = ENodeBehavior::Pass;
    this->WaitTime = 0.00f;
    this->bRotateToNodeRotation = false;
    this->RotateToNodeThreshold = 100.00f;
    this->RotateToNodeEase = EEasingFunc::Linear;
    this->bRotateToForward = true;
    this->ArrivalThreshold = 0.00f;
    this->SpeedOverride = 0.00f;
    this->RotationRateOverride = 0.00f;
    this->OnArriveSound = EHelicopterVOLine::None;
    this->OnDepartSound = EHelicopterVOLine::None;
}

void AHelicopterPathNode::UnlockNode() {
}

bool AHelicopterPathNode::ShouldRotateToNode() const {
    return false;
}

bool AHelicopterPathNode::ShouldRotateToForward() const {
    return false;
}

void AHelicopterPathNode::ResetNode() {
}

void AHelicopterPathNode::OnDepartNode(AHelicopter* Helicopter) {
}

void AHelicopterPathNode::OnArriveAtNode(AHelicopter* Helicopter) {
}

void AHelicopterPathNode::MulticastPlayDepartSound_Implementation() {
}

void AHelicopterPathNode::MulticastPlayArriveSound_Implementation() {
}

bool AHelicopterPathNode::IsLocked() const {
    return false;
}

bool AHelicopterPathNode::IsAtNode(FVector Position) const {
    return false;
}

float AHelicopterPathNode::GetSpeedOverride() const {
    return 0.0f;
}

float AHelicopterPathNode::GetRotationRateOverride() const {
    return 0.0f;
}

float AHelicopterPathNode::GetRotateToNodeThreshold() const {
    return 0.0f;
}

TEnumAsByte<EEasingFunc::Type> AHelicopterPathNode::GetRotateToNodeEase() const {
    return EEasingFunc::Linear;
}

void AHelicopterPathNode::FinishWait() {
}


