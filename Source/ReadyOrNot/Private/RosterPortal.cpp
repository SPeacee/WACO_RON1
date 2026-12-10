#include "RosterPortal.h"
#include "InteractableComponent.h"

ARosterPortal::ARosterPortal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
    this->PortalType = ERosterPortalType::Roster;
    this->InteractableComponent = (UInteractableComponent*)RootComponent;
}


