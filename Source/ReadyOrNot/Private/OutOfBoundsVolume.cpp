#include "OutOfBoundsVolume.h"
#include "Components/BoxComponent.h"

AOutOfBoundsVolume::AOutOfBoundsVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("Bounds"));
    this->Bounds = (UBoxComponent*)RootComponent;
}


