#include "AnimDebugLocoPoint.h"
#include "Components/SceneComponent.h"

AAnimDebugLocoPoint::AAnimDebugLocoPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
}


