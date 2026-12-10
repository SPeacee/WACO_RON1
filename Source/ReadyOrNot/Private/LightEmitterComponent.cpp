#include "LightEmitterComponent.h"
#include "Net/UnrealNetwork.h"

ULightEmitterComponent::ULightEmitterComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SpotLightComponent = NULL;
    this->PointLightComponent = NULL;
    this->SpawnedLensFlare = NULL;
    this->PrimaryTrackingPoint = NULL;
}

void ULightEmitterComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ULightEmitterComponent, Spec);
}


