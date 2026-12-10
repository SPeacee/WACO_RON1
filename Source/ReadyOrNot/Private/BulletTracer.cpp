#include "BulletTracer.h"
#include "Components/SceneComponent.h"

ABulletTracer::ABulletTracer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComp"));
    this->RootComp = (USceneComponent*)RootComponent;
    this->ParticleComponent = NULL;
}


