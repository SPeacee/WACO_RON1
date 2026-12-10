#include "UASAimAssistTargetComponent.h"

UUASAimAssistTargetComponent::UUASAimAssistTargetComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MeshComponent = NULL;
    this->bIsAimAssistActive = true;
}

void UUASAimAssistTargetComponent::Init(UMeshComponent* Mesh) {
}


