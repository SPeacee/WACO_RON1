#include "TrackingSpotlightComponent.h"
#include "DiegeticSoundComponent.h"

UTrackingSpotlightComponent::UTrackingSpotlightComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TrackingComponent = NULL;
    this->MeshComponent = NULL;
    this->SpotlightOnSound = CreateDefaultSubobject<UDiegeticSoundComponent>(TEXT("SpotlightOnSound"));
    this->SpotlightOffSound = CreateDefaultSubobject<UDiegeticSoundComponent>(TEXT("SpotlightOffSound"));
    this->SpotlightRootComponent = NULL;
    this->SpotLightComponent = NULL;
    this->SpotlightOnMaterial = NULL;
    this->SpotlightOffMaterial = NULL;
    this->SpotlightIntensity = 2000.00f;
}

void UTrackingSpotlightComponent::Stop() {
}

void UTrackingSpotlightComponent::SetAttenuation(float Attenuation) {
}

void UTrackingSpotlightComponent::OnTargetLost(ETrackingTargetLoseReason LoseReason) {
}

void UTrackingSpotlightComponent::OnTargetFound(ACyberneticCharacter* Target) {
}

void UTrackingSpotlightComponent::Initialise(FTrackingSpotlightInitStruct initStruct) {
}


