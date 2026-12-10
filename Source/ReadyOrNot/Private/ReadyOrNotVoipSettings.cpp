#include "ReadyOrNotVoipSettings.h"

UReadyOrNotVoipSettings::UReadyOrNotVoipSettings() {
    this->ReleaseDelay = 0.30f;
    this->VoipMinimumTalkerThreshold = 0.20f;
    this->VoipAttachBone = TEXT("neck_1");
}


