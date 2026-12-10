#include "FlankingAvoidanceVolume.h"
#include "Components/BoxComponent.h"
#include "NavModifierComponent.h"

AFlankingAvoidanceVolume::AFlankingAvoidanceVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("Bounds"));
    this->Bounds = (UBoxComponent*)RootComponent;
    this->NavModifierComponent = CreateDefaultSubobject<UNavModifierComponent>(TEXT("Nav Modifier"));
}


