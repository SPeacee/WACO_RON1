#include "ExfilPortal.h"
#include "Components/BoxComponent.h"
#include "InteractableComponent.h"
#include "ScoringComponent.h"

AExfilPortal::AExfilPortal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
    this->InteractableComponent = (UInteractableComponent*)RootComponent;
    this->ScoringComponent = CreateDefaultSubobject<UScoringComponent>(TEXT("Scoring Component"));
    this->CollisionComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("Collision Component"));
    this->bShowWarningDialogue = true;
    this->CollisionComponent->SetupAttachment(RootComponent);
}

void AExfilPortal::ServerTriggerExfil_Implementation() {
}


void AExfilPortal::OnMissionSoftComplete() {
}

void AExfilPortal::OnExfilSwatMemberKilled(AReadyOrNotCharacter* Killer, AReadyOrNotCharacter* KilledMember) {
}

void AExfilPortal::OnExfilEnabledChange(bool bEnabled) {
}

void AExfilPortal::MulticastEnableExfil_Implementation(bool bEnable) {
}

void AExfilPortal::ExfiltrateMission() {
}

void AExfilPortal::ActorEndOverlap(AActor* OverlappedActor, AActor* OtherActor) {
}

void AExfilPortal::ActorBeginOverlap(AActor* OverlappedActor, AActor* OtherActor) {
}


