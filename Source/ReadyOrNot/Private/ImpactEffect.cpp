#include "ImpactEffect.h"
#include "Particles/ParticleSystemComponent.h"
#include "Components/SceneComponent.h"
#include "FMODAudioComponent.h"
#include "NiagaraComponent.h"

AImpactEffect::AImpactEffect(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Component"));
    this->bEverAllowTick = false;
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->ParticleSystemComponent = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("Impact Particle Component"));
    this->NiagaraComponent = CreateDefaultSubobject<UNiagaraComponent>(TEXT("Impact Niagara Component"));
    this->FMODAudioComponent = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("FMOD Audio Component"));
    this->DecalComponent = NULL;
    this->Type = EImpactEffectType::Default;
    this->bPlayDefaultIfNull = false;
    this->DecalScale = 1.00f;
    this->DecalMinSize = 2.00f;
    this->DecalMaxSize = 2.20f;
    this->ParticleScale = 1.00f;
    this->bReflectImpactEffectAcrossNormal = false;
    this->FMODSoundFx = NULL;
    this->FMODHitmarker = NULL;
    this->MaxDecalMeshes = 250;
    this->DecalMeshScaleMultiplier = 0.10f;
    this->bBulletGoneThroughPlayer = false;
    this->bArmorImpact = false;
    this->bSpawnParticle = true;
    this->bTraceComplex = false;
    this->ParticleSystemComponent->SetupAttachment(RootComponent);
    this->NiagaraComponent->SetupAttachment(RootComponent);
    this->FMODAudioComponent->SetupAttachment(RootComponent);
}


