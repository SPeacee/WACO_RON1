#include "ActivityEvent.h"

FActivityEvent::FActivityEvent() {
    this->EventType = EEventType::E_Standalone;
    this->StandaloneEvent = EStandaloneEvent::E_None;
    this->TargetEvent = ETargetEvent::E_None;
    this->FmodAudioEvent = NULL;
    this->UnrealAudioEvent = NULL;
    this->bTriggerOnlyOnce = false;
}

