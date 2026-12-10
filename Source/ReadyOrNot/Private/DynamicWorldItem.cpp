#include "DynamicWorldItem.h"
#include "Particles/ParticleSystemComponent.h"
#include "Components/StaticMeshComponent.h"
#include "FMODAudioComponent.h"
#include "Net/UnrealNetwork.h"

ADynamicWorldItem::ADynamicWorldItem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->NetDormancy = DORM_Initial;
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ItemMesh"));
    this->ItemMesh = (UStaticMeshComponent*)RootComponent;
    this->ImpactParticle = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ImpactParticle"));
    this->ImpactAudioFMOD = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("ImpactAudioFMOD"));
    this->PostImpactMesh = NULL;
    this->PostImpactMaterial = NULL;
    this->PhysicsImpactDecal = NULL;
    this->PhysicsImpactDecalScale = 1.00f;
    this->bItemDestroyed = false;
    this->ImpactParticle->SetupAttachment(RootComponent);
    this->ImpactAudioFMOD->SetupAttachment(RootComponent);
}

void ADynamicWorldItem::OnRep_ItemDestroyed() {
}


void ADynamicWorldItem::OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComponent, FVector NormalImpulse, const FHitResult& Hit) {
}

void ADynamicWorldItem::Multicast_DestroyItem_Implementation() {
}

void ADynamicWorldItem::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ADynamicWorldItem, bItemDestroyed);
}


