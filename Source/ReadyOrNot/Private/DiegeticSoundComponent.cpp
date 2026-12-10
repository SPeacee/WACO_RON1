#include "DiegeticSoundComponent.h"

UDiegeticSoundComponent::UDiegeticSoundComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SoundEvent = NULL;
    this->OcclusionType = EOcclusionType::OT_Angular;
    this->PropagationType = EPropagationType::PT_Portal;
    this->bAutoPlay = false;
    this->SoundSource = NULL;
}

void UDiegeticSoundComponent::Play() {
}

void UDiegeticSoundComponent::OnSoundStopped() {
}


