#include "ReplaySplineActor.h"
#include "Components/SplineComponent.h"

AReplaySplineActor::AReplaySplineActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplayRewindable = true;
    this->SplineComponent = CreateDefaultSubobject<USplineComponent>(TEXT("Spline Component"));
}


