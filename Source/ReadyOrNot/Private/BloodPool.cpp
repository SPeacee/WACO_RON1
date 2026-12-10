#include "BloodPool.h"
#include "Components/BoxComponent.h"
#include "Components/DecalComponent.h"

ABloodPool::ABloodPool(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UDecalComponent>(TEXT("Decal"));
    this->Decal = (UDecalComponent*)RootComponent;
    this->BoxComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("BoxComponent"));
    this->BoxComponent->SetupAttachment(RootComponent);
}

void ABloodPool::OnOverlapEnd(AActor* OverlappedActor, AActor* OtherActor) {
}

void ABloodPool::OnOverlapBegin(AActor* OverlappedActor, AActor* OtherActor) {
}


