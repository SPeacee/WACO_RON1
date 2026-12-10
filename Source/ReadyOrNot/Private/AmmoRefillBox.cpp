#include "AmmoRefillBox.h"
#include "InteractableComponent.h"

AAmmoRefillBox::AAmmoRefillBox(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InteractableComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
}


