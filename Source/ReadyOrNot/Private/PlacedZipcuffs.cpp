#include "PlacedZipcuffs.h"
#include "Components/SkeletalMeshComponent.h"

APlacedZipcuffs::APlacedZipcuffs(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Mesh"));
    this->ZipcuffMesh = (USkeletalMeshComponent*)RootComponent;
}


