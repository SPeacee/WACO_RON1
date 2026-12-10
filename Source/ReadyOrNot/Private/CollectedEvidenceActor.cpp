#include "CollectedEvidenceActor.h"
#include "Components/StaticMeshComponent.h"
#include "EvidenceComponent.h"

ACollectedEvidenceActor::ACollectedEvidenceActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("BagMesh"));
    this->CollectionBagMesh = (UStaticMeshComponent*)RootComponent;
    this->EvidenceComponent = CreateDefaultSubobject<UEvidenceComponent>(TEXT("EvidenceComponent"));
    this->Bag_Spawn_Sound = NULL;
}

void ACollectedEvidenceActor::Server_PlaySpawnSound_Implementation() {
}

void ACollectedEvidenceActor::PlaySpawnSound() {
}

void ACollectedEvidenceActor::Multicast_PlaySpawnSound_Implementation() {
}


