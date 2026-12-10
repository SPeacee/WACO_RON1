#include "BleedComponent.h"
#include "Net/UnrealNetwork.h"

UBleedComponent::UBleedComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BandageCount = 3;
    this->HealingMonatge1P = NULL;
    this->HealingMonatge3P = NULL;
}

void UBleedComponent::UseBandage() {
}

void UBleedComponent::StopBleeding() {
}

void UBleedComponent::StartBleeding() {
}

void UBleedComponent::RemoveBandage() {
}

void UBleedComponent::OnRep_UpdateBandageCount() {
}

void UBleedComponent::OnMissionBuilderUIRefresh(bool bFinishedModyfing) {
}

void UBleedComponent::NetMulticast_SetBleedingState_Implementation(EBleedingState NewState, EBleedingState PreviousState, float ServerTime, float Duration) {
}

bool UBleedComponent::IsBleeding() const {
    return false;
}

bool UBleedComponent::HasRemainingHeals() const {
    return false;
}

float UBleedComponent::GetBleedTime() const {
    return 0.0f;
}

float UBleedComponent::GetBandageCount() const {
    return 0.0f;
}

void UBleedComponent::CompleteHeal() {
}

bool UBleedComponent::CanHeal() const {
    return false;
}

void UBleedComponent::AddBandage() {
}

void UBleedComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UBleedComponent, BandageCount);
}


