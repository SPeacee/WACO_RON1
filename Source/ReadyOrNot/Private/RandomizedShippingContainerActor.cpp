#include "RandomizedShippingContainerActor.h"
#include "Components/StaticMeshComponent.h"

ARandomizedShippingContainerActor::ARandomizedShippingContainerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ContainerMesh"));
    this->ContainerMeshComp = (UStaticMeshComponent*)RootComponent;
    this->ContainerDecalsComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ContainerDecals"));
    this->LeftDoorDecalsComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("LeftDoorDecals"));
    this->RightDoorDecalsComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("RightDoorDecals"));
    this->ContainerDecalsComp->SetupAttachment(RootComponent);
    this->LeftDoorDecalsComp->SetupAttachment(RootComponent);
    this->RightDoorDecalsComp->SetupAttachment(RootComponent);
}

void ARandomizedShippingContainerActor::RandomizeContainer() {
}


