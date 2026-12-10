#include "UASAimAssistComponent.h"

UUASAimAssistComponent::UUASAimAssistComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bEnableStickiness = true;
    this->bEnableMagnetism = true;
    this->bEnableScaling = true;
    this->bScalingByDPI = true;
    this->bEnableAutoAim = true;
    this->bDrawCircles = false;
    this->bDrawCrosshair = false;
    this->bDebugOverlayBox = false;
    this->bShowValidTargetSockets = false;
    this->bDebugTargetTraces = false;
    this->AimAssistDataAsset = NULL;
}

void UUASAimAssistComponent::SetMouseActive(bool Enable) {
}

void UUASAimAssistComponent::SetEnableZoneScaling(bool Enable) {
}

void UUASAimAssistComponent::SetEnableStickiness(bool Enable) {
}

void UUASAimAssistComponent::SetEnableMagnetism(bool Enable) {
}

void UUASAimAssistComponent::SetEnableAutoAim(bool Enable) {
}

void UUASAimAssistComponent::SetDrawSockets(bool Enable) {
}

void UUASAimAssistComponent::SetDrawCrosshair(bool Enable) {
}

void UUASAimAssistComponent::SetDrawCircles(bool Enable) {
}

void UUASAimAssistComponent::SetAimAssistDataAsset(UUASAimAssistConfigDataAsset* DataAsset) {
}

void UUASAimAssistComponent::OnTargetDestroyed(AActor* DestroyedActor) {
}

FRotator UUASAimAssistComponent::GetRotationToCrosshairDirection(const FVector& From, FName TraceProfileName, float MinDistanceToRotateToTarget, float Distance) const {
    return FRotator{};
}

bool UUASAimAssistComponent::GetMouseActive() {
    return false;
}

bool UUASAimAssistComponent::GetEnableZoneScaling() {
    return false;
}

bool UUASAimAssistComponent::GetEnableStickiness() {
    return false;
}

bool UUASAimAssistComponent::GetEnableMagnetism() {
    return false;
}

bool UUASAimAssistComponent::GetEnableAutoAim() {
    return false;
}

bool UUASAimAssistComponent::GetDrawSockets() {
    return false;
}

bool UUASAimAssistComponent::GetDrawCrosshair() {
    return false;
}

bool UUASAimAssistComponent::GetDrawCircles() {
    return false;
}

bool UUASAimAssistComponent::GetCurrentTargetSocketLocation(FVector& OutLocation) const {
    return false;
}

FVector2D UUASAimAssistComponent::GetCrosshairPosition() const {
    return FVector2D{};
}

void UUASAimAssistComponent::GetControlMultipliers(float& Pitch, float& Yaw) const {
}


