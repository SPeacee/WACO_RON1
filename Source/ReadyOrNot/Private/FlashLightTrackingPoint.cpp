#include "FlashLightTrackingPoint.h"
#include "Perception/AIPerceptionStimuliSourceComponent.h"
#include "Components/SceneComponent.h"

AFlashLightTrackingPoint::AFlashLightTrackingPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->bIsPrimary = false;
    this->MeshComp = NULL;
    this->PerceptionStimuliComp = CreateDefaultSubobject<UAIPerceptionStimuliSourceComponent>(TEXT("PerceptionComp"));
}


