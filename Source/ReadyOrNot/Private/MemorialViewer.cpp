#include "MemorialViewer.h"
#include "Components/SceneComponent.h"
#include "InteractableComponent.h"

AMemorialViewer::AMemorialViewer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->RootSceneComponent = (USceneComponent*)RootComponent;
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("InteractableComponent"));
    this->Widget = NULL;
    this->InteractableComponent->SetupAttachment(RootComponent);
}


