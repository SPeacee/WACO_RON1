#include "FMODAudioPropagationComponent.h"

UFMODAudioPropagationComponent::UFMODAudioPropagationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->volumeToSet = 0.00f;
    this->silentDistance = 400.00f;
    this->OcclusionAmount = 0.00f;
    this->minDistance = 120.00f;
    this->bPlayPropagation = true;
}

void UFMODAudioPropagationComponent::PlayEventAttached(UFMODEvent* EventToPlay, USceneComponent* CompToAttach, FName AttachPoint, TArray<FMODParam> Params) {
}

FFMODEventInstance UFMODAudioPropagationComponent::PlayEvent(UFMODEvent* EventToPlay, FVector Origin, TArray<FMODParam> Params) {
    return FFMODEventInstance{};
}

bool UFMODAudioPropagationComponent::CheckOcclusion() {
    return false;
}


