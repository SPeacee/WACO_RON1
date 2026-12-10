#include "TaserReactionVolume.h"
#include "Components/BoxComponent.h"

ATaserReactionVolume::ATaserReactionVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("Bounds"));
    this->Bounds = (UBoxComponent*)RootComponent;
}



