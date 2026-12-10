#include "MusicSequencerUnreal.h"
#include "Components/AudioComponent.h"

AMusicSequencerUnreal::AMusicSequencerUnreal(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AudioPlayer = CreateDefaultSubobject<UAudioComponent>(TEXT("AudioPlayer"));
    this->CurrentState = EMusicState::MS_Preplanning;
    this->NextState = EMusicState::MS_Preplanning;
    this->NextScriptedState = EMusicState::MS_Preplanning;
    this->AudioPlayer->SetupAttachment(RootComponent);
}

void AMusicSequencerUnreal::PlayScriptedMusic(USoundCue* Music, EMusicState NewScriptedState, bool bImmediately) {
}

void AMusicSequencerUnreal::OnAudioPlaybackPercent(const USoundWave* PlayingSoundWave, const float PlaybackPercent) {
}

void AMusicSequencerUnreal::OnAudioFinished() {
}


