#include "AIActionData.h"

FAIActionData::FAIActionData() {
    this->ActionType = EAIAction::None;
    this->CustomActionClass = NULL;
    this->bFireVoiceLineOnActionBegin = false;
    this->VoicelineDelay = 0.00f;
    this->VoicelineDelayVariance = 0.00f;
    this->Weight = 0.00f;
    this->ScoreThreshold = 0.00f;
    this->bDisallowWhenLastAlive = false;
    this->bDoOnce = false;
    this->bAlwaysActive = false;
    this->bContinueBetweenAwarenessStates = false;
    this->bDisableActionWhenFailedToConsider = false;
    this->DisableActionConsiderCount = 0;
    this->bCommitUntilEnd = false;
    this->CommitTime = 0.00f;
    this->bCommitTimeFromConfig = false;
    this->bCanInterruptAnyAction = false;
    this->bUseCooldown = false;
    this->Cooldown = 0.00f;
    this->bCooldownFromConfig = false;
}

