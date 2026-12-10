#include "Ladder.h"
#include "Components/BoxComponent.h"
#include "Components/StaticMeshComponent.h"

ALadder::ALadder(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("Collision"));
    this->BoxCollision = (UBoxComponent*)RootComponent;
    this->LadderMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Ladder"));
    this->LadderMesh->SetupAttachment(RootComponent);
}


