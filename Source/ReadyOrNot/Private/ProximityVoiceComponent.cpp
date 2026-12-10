#include "ProximityVoiceComponent.h"

UProximityVoiceComponent::UProximityVoiceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->VoipEvent = NULL;
    this->SoundSource = NULL;
}

void UProximityVoiceComponent::UpdateVoiceType() {
}

void UProximityVoiceComponent::OnEventStopped() {
}


