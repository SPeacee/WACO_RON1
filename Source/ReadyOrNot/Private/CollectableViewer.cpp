#include "CollectableViewer.h"
#include "Components/SceneComponent.h"
#include "InteractableComponent.h"

ACollectableViewer::ACollectableViewer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->CollectableClass = NULL;
    this->bGrantAchievement = true;
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("InteractableComponent"));
    this->ViewController = NULL;
    this->InteractableComponent->SetupAttachment(RootComponent);
}


