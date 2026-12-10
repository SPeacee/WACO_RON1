#include "PickupActor.h"
#include "Components/SkeletalMeshComponent.h"
#include "Components/StaticMeshComponent.h"
#include "InteractableComponent.h"
#include "Net/UnrealNetwork.h"
#include "ObjectiveMarkerComponent.h"

APickupActor::APickupActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bFindCameraComponentWhenViewTarget = false;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("PickupSkeletalMesh"));
    this->PickupName = TEXT("Actor");
    this->SkeletalMesh = (USkeletalMeshComponent*)RootComponent;
    this->StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("PickupStaticMesh"));
    this->ObjectiveMarkerComponent = CreateDefaultSubobject<UObjectiveMarkerComponent>(TEXT("Objective Marker Component"));
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
    this->PickupInstigator = NULL;
    this->StaticMesh->SetupAttachment(RootComponent);
    this->ObjectiveMarkerComponent->SetupAttachment(RootComponent);
    this->InteractableComponent->SetupAttachment(RootComponent);
}

void APickupActor::ToggleObjectiveMarker() {
}

void APickupActor::ShowObjectiveMarker() {
}

void APickupActor::HideObjectiveMarker() {
}

AActor* APickupActor::GetPickupInstigator() const {
    return NULL;
}

bool APickupActor::CanPickUpNow(APlayerCharacter* PickerUpper) {
    return false;
}

void APickupActor::ActorPickedUp(AActor* InPickupInstigator) {
}

void APickupActor::ActorDropped(AActor* InDroppedInstigator) {
}

void APickupActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(APickupActor, PickupInstigator);
}


