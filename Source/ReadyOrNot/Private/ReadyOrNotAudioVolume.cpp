#include "ReadyOrNotAudioVolume.h"

AReadyOrNotAudioVolume::AReadyOrNotAudioVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bLocalEffectsPlayed = false;
    this->bColored = true;
    this->BrushColor = FColor(255, 0, 255, 255);
}

bool AReadyOrNotAudioVolume::IsAnotherVolumeActivatedAndPlayingEventInst(FFMODEventInstance EventInst) const {
    return false;
}

bool AReadyOrNotAudioVolume::IsAnotherVolumeActivatedAndPlayingEvent(UFMODEvent* Event, FFMODEventInstance& EventInstance) const {
    return false;
}

bool AReadyOrNotAudioVolume::HasRanOnce() const {
    return false;
}


