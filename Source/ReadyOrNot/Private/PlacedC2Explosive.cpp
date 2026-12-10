#include "PlacedC2Explosive.h"
#include "Perception/AIPerceptionStimuliSourceComponent.h"
#include "Particles/ParticleSystemComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "FMODAudioComponent.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"

APlacedC2Explosive::APlacedC2Explosive(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Mesh"));
    this->ExplosionComp = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("Explosion"));
    this->MeshComp = (USkeletalMeshComponent*)RootComponent;
    this->AudioComponent = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("FMOD Audio Component"));
    this->C2InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
    this->PerceptionStimuliComp = CreateDefaultSubobject<UAIPerceptionStimuliSourceComponent>(TEXT("PerceptionComp"));
    this->RadialForce = NULL;
    this->ConnectedC2Explosive = NULL;
    this->PlacedByController = NULL;
    this->ItemInventoryClass = NULL;
    this->DamageToInflict = 120.00f;
    this->MinDamageToInflict = 5.00f;
    this->DamageType = NULL;
    this->DamageInnerRadius = 200.00f;
    this->DamageOuterRadius = 600.00f;
    this->ExplosionPostKillTime = 15.00f;
    this->bDetonated = false;
    this->DoorIntegrityDamage = 2.00f;
    this->TargetItem = NULL;
    this->FMODC2ExplosionAudio = NULL;
    this->bUseScreenShake = false;
    this->ExplosionScreenShake = NULL;
    this->ExplosionScreenShakeInst = NULL;
    this->CameraShakeRadius = 1000.00f;
    this->StunDamageType = NULL;
    this->bRemovedViaMultitool = false;
    this->bIsBeingRemoved = false;
    this->IsBeingRemovedBy = NULL;
    this->C2OcclusionMultiplier = 1.00f;
    this->C2FullOcclusionDepth = 150.00f;
    this->ForceFeedbackEffect = NULL;
    this->ForceFeedbackAttenuation = NULL;
    this->ExplosionComp->SetupAttachment(RootComponent);
    this->AudioComponent->SetupAttachment(RootComponent);
    this->C2InteractableComponent->SetupAttachment(RootComponent);
}

void APlacedC2Explosive::Server_DetonateC2_Implementation() {
}
bool APlacedC2Explosive::Server_DetonateC2_Validate() {
    return true;
}

void APlacedC2Explosive::RemoveFromTarget() {
}

void APlacedC2Explosive::PostExplosionKill() {
}

void APlacedC2Explosive::Multicast_OnC2Detonated_Implementation() {
}

USkeletalMeshComponent* APlacedC2Explosive::GetMeshComp() {
    return NULL;
}

void APlacedC2Explosive::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(APlacedC2Explosive, PlacedByController);
    DOREPLIFETIME(APlacedC2Explosive, TargetItem);
    DOREPLIFETIME(APlacedC2Explosive, PlacementHit);
    DOREPLIFETIME(APlacedC2Explosive, bIsBeingRemoved);
    DOREPLIFETIME(APlacedC2Explosive, IsBeingRemovedBy);
}


