#include "DynamicInteractableWorldItem.h"
#include "Particles/ParticleSystemComponent.h"
#include "Components/StaticMeshComponent.h"
#include "FMODAudioComponent.h"
#include "InteractableComponent.h"

ADynamicInteractableWorldItem::ADynamicInteractableWorldItem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ItemMesh"));
    this->bRestartOnToggle = false;
    this->bCanToggleIfDestroyed = false;
    this->bItemOn = false;
    this->bItemDestroyed = false;
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("InteractableComponent"));
    this->InteractAudioFMOD = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("InteractAudioFMOD"));
    this->IntactRunningAudioFMOD1 = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("IntactRunningAudioFMOD"));
    this->DestroyedRunningAudioFMOD = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("DestroyedRunningAudioFMOD"));
    this->ImpactAudioFMOD = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("ImpactAudioFMOD"));
    this->ItemMesh = (UStaticMeshComponent*)RootComponent;
    this->PostDestructionMesh = NULL;
    this->ImpactParticle = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ImpactParticle"));
    this->PhysicsImpactDecal = NULL;
    this->PhysicsImpactDecalScale = 1.00f;
    this->DestroyedRunningAudioFMOD->SetupAttachment(RootComponent);
    this->ImpactAudioFMOD->SetupAttachment(RootComponent);
    this->ImpactParticle->SetupAttachment(RootComponent);
    this->InteractableComponent->SetupAttachment(RootComponent);
    this->InteractAudioFMOD->SetupAttachment(RootComponent);
    this->IntactRunningAudioFMOD1->SetupAttachment(RootComponent);
}



void ADynamicInteractableWorldItem::OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComponent, FVector NormalImpulse, const FHitResult& Hit) {
}

void ADynamicInteractableWorldItem::Multicast_ItemStateToggle_Implementation() {
}

void ADynamicInteractableWorldItem::Multicast_DestroyItem_Implementation() {
}


