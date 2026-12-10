#include "RadialTrackingComponent.h"
#include "Net/UnrealNetwork.h"

URadialTrackingComponent::URadialTrackingComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->State = ERadialTrackingState::Idle;
    this->MaxRotationAngle = 45.00f;
    this->TargetTrackingSpeed = 1.00f;
    this->TargetTrackingRange = 7000.00f;
    this->TargetTrackingRadius = 1000.00f;
    this->RotationSmoothingRate = 1.00f;
    this->TrackingInterval = 1.00f;
    this->bShowTracking = false;
    this->bIsEnabled = false;
    this->bHasTarget = false;
    this->bPendingTargetLost = false;
}

void URadialTrackingComponent::TargetLost_Implementation(ETrackingTargetLoseReason LoseReason) {
}

void URadialTrackingComponent::TargetFound_Implementation(ACyberneticCharacter* Target) {
}

void URadialTrackingComponent::Stop() {
}

void URadialTrackingComponent::SetTrackingRoot(USceneComponent* trackingRoot) {
}

bool URadialTrackingComponent::IsTracking() const {
    return false;
}

bool URadialTrackingComponent::IsPendingTargetLost() const {
    return false;
}

void URadialTrackingComponent::Initialise(FRadialTrackingInitStruct initData) {
}

FRotator URadialTrackingComponent::GetRotation() const {
    return FRotator{};
}

void URadialTrackingComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(URadialTrackingComponent, Rotation);
    DOREPLIFETIME(URadialTrackingComponent, bIsEnabled);
    DOREPLIFETIME(URadialTrackingComponent, bHasTarget);
    DOREPLIFETIME(URadialTrackingComponent, bPendingTargetLost);
}


