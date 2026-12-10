#include "BombActor.h"
#include "Particles/ParticleSystemComponent.h"
#include "Components/StaticMeshComponent.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"

ABombActor::ABombActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Bomb Mesh"));
    this->StaticMeshComponent = (UStaticMeshComponent*)RootComponent;
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Defuse Interactable Component"));
    this->ExplosionParticleComponent = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("Explosion Particle"));
    this->MultitoolUseTime = 15.00f;
    this->ExplosionRadius = 100000.00f;
    this->BombState = EBombState::BS_None;
    this->TimeUntilExplodes = 1000.00f;
    this->bPVPBombOnly = false;
    this->BombSoundSource = NULL;
    this->ForceFeedbackEffect = NULL;
    this->ForceFeedbackAttenuation = NULL;
    this->CurrentlyDefusingCharacter = NULL;
    this->InteractableComponent->SetupAttachment(RootComponent);
    this->ExplosionParticleComponent->SetupAttachment(RootComponent);
}

void ABombActor::Multicast_PlayBombExplodeSFX_Implementation(int32 Start, int32 End) {
}

float ABombActor::GetTimeUntilExplodes() {
    return 0.0f;
}

EBombState ABombActor::GetBombState() {
    return EBombState::BS_None;
}

void ABombActor::Explode() {
}

void ABombActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ABombActor, BombState);
    DOREPLIFETIME(ABombActor, TimeUntilExplodes);
    DOREPLIFETIME(ABombActor, CurrentlyDefusingCharacter);
}


