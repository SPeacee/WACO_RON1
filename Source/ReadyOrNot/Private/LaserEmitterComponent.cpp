#include "LaserEmitterComponent.h"
#include "Net/UnrealNetwork.h"

ULaserEmitterComponent::ULaserEmitterComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LaserParticleComponent = NULL;
    this->LaserBeamEndComponent = NULL;
    this->SpawnedLensFlare = NULL;
}

void ULaserEmitterComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ULaserEmitterComponent, Spec);
}


