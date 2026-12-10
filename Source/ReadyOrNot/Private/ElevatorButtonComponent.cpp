#include "ElevatorButtonComponent.h"

UElevatorButtonComponent::UElevatorButtonComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bOverrideButtonPromptText = false;
    this->OwningElevator = NULL;
    this->bDoorButton = false;
    this->bDoorClose = false;
    this->Floor = 0;
}


