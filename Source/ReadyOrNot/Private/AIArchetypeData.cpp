#include "AIArchetypeData.h"

UAIArchetypeData::UAIArchetypeData() {
    this->bEnableAlertActions = false;
    this->bEnableUnalertActions = false;
    this->bEnableSuspiciousActions = false;
    this->bEnableContinuousActions = false;
    this->bEnableCombatMoveActions = false;
    this->bEnableTraitActions = false;
    this->bEnableSquadActions = false;
    this->bOverrideAimSettings = false;
    this->FocalPointInterpSpeed = 1.50f;
    this->FocalPointInterpCurve = EAlphaBlendOption::ExpOut;
    this->FocusTurnSpeed = 10.00f;
    this->TurnDegreesPerSecond = 80.00f;
    this->ActorRotationInterpStandingSpeed = 8.50f;
    this->ActorRotationInterpMovingSpeed = 10.00f;
    this->AimOffsetInterpSpeed = 10.00f;
    this->bIgnoreDamageHitReactions = false;
    this->AllowCombatMoveInState.AddDefaulted(2);
    this->bSuppressionRequiresLOSOnLastKnownEnemyPosition = true;
    this->bAccuracyOverride = false;
    this->Accuracy = 1.00f;
    this->bMoraleOverride = false;
    this->MinMorale = 0.50f;
    this->MaxMorale = 1.00f;
    this->bDisableVO = false;
}


