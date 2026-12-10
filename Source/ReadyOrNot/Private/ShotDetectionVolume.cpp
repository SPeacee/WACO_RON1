#include "ShotDetectionVolume.h"
#include "Components/BoxComponent.h"

AShotDetectionVolume::AShotDetectionVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("Bounds"));
    this->Bounds = (UBoxComponent*)RootComponent;
}



