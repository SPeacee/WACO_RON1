#include "ExfilActor.h"
#include "Components/StaticMeshComponent.h"

AExfilActor::AExfilActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Base Mesh"));
    this->Tags.AddDefaulted(1);
    this->BaseMesh = (UStaticMeshComponent*)RootComponent;
}


