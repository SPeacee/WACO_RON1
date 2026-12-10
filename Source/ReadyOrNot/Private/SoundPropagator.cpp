#include "SoundPropagator.h"
#include "Components/BoxComponent.h"
#include "Components/SceneComponent.h"

ASoundPropagator::ASoundPropagator(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Scene Component"));
    this->bStopPropagationIfClosestToSound = false;
    this->PathTracerRefreshRate = 0.80f;
    this->NavCheckRefreshRate = 4.00f;
    this->bEnableDebugSpheres = false;
    this->bEnableDebugPathPoints = false;
    this->SceneComponent = (USceneComponent*)RootComponent;
    this->PropagationSwitchEnter = CreateDefaultSubobject<UBoxComponent>(TEXT("Propagation Switch Enter"));
    this->PropagationSwitchExit = CreateDefaultSubobject<UBoxComponent>(TEXT("Propagation Switch Exit"));
    this->PropagationSwitchEnter->SetupAttachment(RootComponent);
    this->PropagationSwitchExit->SetupAttachment(RootComponent);
}

void ASoundPropagator::OnPropagationExitOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void ASoundPropagator::OnPropagationEnterOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}


