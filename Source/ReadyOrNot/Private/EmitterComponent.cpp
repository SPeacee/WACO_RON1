#include "EmitterComponent.h"
#include "Net/UnrealNetwork.h"

UEmitterComponent::UEmitterComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bRepOn = false;
}

void UEmitterComponent::Toggle(bool bOn) {
}

void UEmitterComponent::Server_Toggle_Implementation(bool bOn) {
}

void UEmitterComponent::OnRep_On() {
}

bool UEmitterComponent::IsOn() const {
    return false;
}

void UEmitterComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UEmitterComponent, bRepOn);
}


