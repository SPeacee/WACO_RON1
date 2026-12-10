#include "Collectable.h"
#include "Components/SceneComponent.h"

ACollectable::ACollectable(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
}


