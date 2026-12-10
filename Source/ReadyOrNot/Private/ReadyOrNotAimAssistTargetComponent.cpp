#include "ReadyOrNotAimAssistTargetComponent.h"

UReadyOrNotAimAssistTargetComponent::UReadyOrNotAimAssistTargetComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Weights = NULL;
    this->Character = NULL;
    this->Controller = NULL;
    this->AimAssistWeightConfig = NULL;
}


