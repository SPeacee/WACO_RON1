#include "LoadoutPortal.h"
#include "InteractableComponent.h"

ALoadoutPortal::ALoadoutPortal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UInteractableComponent>(TEXT("Interactable Component"));
    this->InteractableComponent = (UInteractableComponent*)RootComponent;
    this->LevelSequence = NULL;
    this->LevelSequencePlayer = NULL;
    this->LevelSequenceActor = NULL;
    this->bOpenCustomization = false;
    this->IsActive = false;
    this->LoadoutWidget = NULL;
    this->CurrentController = NULL;
    this->bHideCustomization = false;
    this->bRequireExplicitSave = false;
}

void ALoadoutPortal::OnLoadoutUnloaded() {
}

void ALoadoutPortal::OnLoadoutShown() {
}

void ALoadoutPortal::OnLoadoutLoaded() {
}

void ALoadoutPortal::OnLoadoutHidden() {
}

void ALoadoutPortal::OnLoadoutFadeout() {
}

void ALoadoutPortal::OnLoadoutFadeIn() {
}

void ALoadoutPortal::LoadLoadout() {
}


