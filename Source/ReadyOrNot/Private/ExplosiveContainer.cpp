#include "ExplosiveContainer.h"
#include "Particles/ParticleSystemComponent.h"
#include "Components/StaticMeshComponent.h"
#include "FMODAudioComponent.h"

AExplosiveContainer::AExplosiveContainer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("BaseMesh"));
    this->BaseMesh = (UStaticMeshComponent*)RootComponent;
    this->FireEffectParticle = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("FireEffectParticle"));
    this->ExplosionEffectParticle = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ExplosionEffectParticle"));
    this->FMODFireAudioComponent = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("FMODParticle"));
    this->bHideMeshAfterDetonation = true;
    this->FMODExplosionAudio = NULL;
    this->StunDamageType = NULL;
    this->ExplosionScreenShake = NULL;
    this->ExplosionInstigator = NULL;
    this->TimerUntilExplosionOnceTriggered = 3.00f;
    this->MinDamageToTrigger = 1.00f;
    this->FireEffectParticle->SetupAttachment(RootComponent);
    this->ExplosionEffectParticle->SetupAttachment(RootComponent);
    this->FMODFireAudioComponent->SetupAttachment(RootComponent);
}

void AExplosiveContainer::Multicast_TriggerExplosive_Implementation() {
}

void AExplosiveContainer::Multicast_PlayExplosionEffects_Implementation() {
}


