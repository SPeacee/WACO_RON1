#include "ConversationSpeakerDef.h"

FConversationSpeakerDef::FConversationSpeakerDef() {
    this->Category = ESpeakerCategory::None;
    this->bRequireInsideVolumeToContinue = false;
    this->MaxDistanceFromVolume = 0.00f;
    this->SelectionRule = ESpeakerSelectRule::FirstToEnter;
    this->bKillExistingTOCAudioOnTOCLine = false;
    this->Actor = NULL;
    this->FMODComp = NULL;
    this->CompSoundSource = NULL;
    this->bCurrentlyValid = false;
}

