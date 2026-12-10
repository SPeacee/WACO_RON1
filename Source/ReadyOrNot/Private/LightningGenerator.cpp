#include "LightningGenerator.h"
#include "Components/AudioComponent.h"
#include "Components/DirectionalLightComponent.h"
#include "Particles/ParticleSystemComponent.h"
#include "Components/SceneComponent.h"

ALightningGenerator::ALightningGenerator(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene"));
    this->SceneRoot = (USceneComponent*)RootComponent;
    this->Thunder = CreateDefaultSubobject<UAudioComponent>(TEXT("Thunder"));
    this->ParticleComponent = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("Particle"));
    this->ParticleSpawnChance = 0.00f;
    this->Lightning = CreateDefaultSubobject<UDirectionalLightComponent>(TEXT("Lightning"));
    this->ThunderDelayMin = 0.00f;
    this->ThunderDelayMax = 0.00f;
    this->LightningDelayMin = 0.00f;
    this->LightningDelayMax = 0.00f;
    this->LightningIntensityMin = 0.00f;
    this->LightningIntensityMax = 0.00f;
    this->LightningIntensityDecay = 0.00f;
    this->LightningIntensityJitterMin = 0.00f;
    this->LightningIntensityJitterMax = 0.00f;
    this->LightningIntensityJitterTimeMin = 0.00f;
    this->LightningIntensityJitterTimeMax = 0.00f;
    this->LightningJitterTimeRemaining = 0.00f;
    this->Thunder->SetupAttachment(RootComponent);
    this->ParticleComponent->SetupAttachment(RootComponent);
    this->Lightning->SetupAttachment(RootComponent);
}

void ALightningGenerator::PlayThunder_Implementation() {
}

void ALightningGenerator::PlayLightning_Implementation() {
}


