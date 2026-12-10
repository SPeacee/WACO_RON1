#include "RoNAnimInstance_HumanBase_V2.h"

URoNAnimInstance_HumanBase_V2::URoNAnimInstance_HumanBase_V2() {
    this->MoveStyleComponent = NULL;
    this->bIsStrafing = false;
    this->StrafeBS_Default = NULL;
    this->NonStrafeBS_Default = NULL;
    this->SlotBlendTime = 0.30f;
    this->DefaultSlotBlendTime = 0.30f;
    this->AimOffsetAlpha = 0.00f;
    this->StrafeBlendTime = 0.20f;
    this->SlopeWarpingAlpha = 1.00f;
    this->bIsMoveStyleSlotBActive = false;
    this->SlotIdx = 0;
    this->HeadLookAlpha = 0.00f;
    this->Lean = 0.00f;
    this->LeanClamped = 0.00f;
    this->LeanFactor = 0.30f;
    this->LeanInterpSpeed = 10.00f;
    this->AdjustedPlayrate = 1.00f;
    this->SpeedScaling = 1.00f;
    this->PlayrateClampMax = 0.15f;
    this->CurrentIdleIndex = 0;
    this->StrafeDirectionAngle = 0.00f;
    this->bInRagdoll = false;
    this->bRecoveringFromRagdoll = false;
    this->bIsDead = false;
    this->bIsPlayingDeathAnim = false;
    this->CurWeaponType = EAnimWeaponType::CWT_Any;
    this->IncapacitationLoopAnim = NULL;
    this->bIsArrested = false;
    this->bIsArrestedOrSurrendered = false;
    this->bIsArrestedAsRagdoll = false;
    this->bIsBeingArrested = false;
    this->bIsBeingArrestedAsRagdoll = false;
    this->bSurrendered = false;
    this->bIsCarried = false;
    this->bIsGetUpPlaying = false;
    this->bIncapacitated = false;
    this->bEnableIKProcess = false;
    this->bIsFemale = false;
    this->bIsUnarmed = false;
    this->bIsSWAT = false;
    this->bIsCrouching = false;
    this->bIsArrestedAndDead = false;
    this->LeftArmIKAlpha = 1.00f;
    this->RightArmIKAlpha = 1.00f;
    this->ArmsOnlySlotAlpha = 1.00f;
    this->LeftArmOnlySlotAlpha = 1.00f;
    this->HandAdditiveLockOverride = 1.00f;
    this->bWeaponDown = false;
    this->bIsPistolAndWeaponDown = false;
    this->bIsPistol = false;
    this->Calm_Override_Pose = NULL;
    this->Aiming_Override_Pose = NULL;
    this->Default_Calm_Override_Pose = NULL;
    this->Default_Aiming_Override_Pose = NULL;
    this->Weapon_Override_Pose_Low = NULL;
    this->Weapon_Override_Pose_Up = NULL;
    this->Default_Weapon_Override_Pose_Low = NULL;
    this->Default_Weapon_Override_Pose_Up = NULL;
    this->WeaponOverridePoseAlpha = 0.00f;
    this->bIsReloading = false;
    this->FinalAimOffsetAlpha = 1.00f;
    this->bEnableAimOffset = false;
    this->bAnyMontageIsActive = false;
    this->bFullBodyMontagePlaying = false;
    this->bUpperBodyMontagePlaying = false;
    this->bInteractionMontagePlaying = false;
    this->bFullOrInteractionMontagePlaying = false;
    this->CurOverrideRule = EItemOverrideRule::NONE;
    this->bIsLoweredSet = false;
    this->bAllowTurnInPlace = false;
    this->TurnInPlaceSpeedMultiplier = 1.60f;
    this->YawOffsetLimit = 140.00f;
    this->bExitTurnRecoveryIfMoving = false;
    this->bIsTurnInPlaceStateRelevant = false;
    this->VelocityInterpTime = 7.00f;
    this->bDisableAdditiveOverrides = false;
    this->move_x = 0.00f;
    this->move_y = 0.00f;
    this->bIsHostageTaker = false;
    this->bIsHostage = false;
    this->bIsHostageOrHostageTaker = false;
    this->MoveStyleBlendCoolDown = 0.25f;
    this->bMoveStyleChanging = false;
    this->bUseUpperBodyIdleOverride = false;
    this->bTurnOnlyAffectsLowerBody = false;
    this->TurnLowerBodyOnlyWeight = 0.00f;
    this->CurUpperBodyIdleOverride = NULL;
    this->UpperBodyOverrideWeight = 0.00f;
    this->HeadLookAtClamp = 0.00f;
    this->AimAlpha = 0.00f;
    this->bAimingAtTarget = false;
    this->AimCurveFunction = EEasingFunc::CircularOut;
    this->AimSpeed = 0.01f;
    this->DefaultMoveStyleBlendTime = 0.35f;
    this->DefaultAOIKBlendTime = 0.35f;
    this->GlobalIKAOInterpSpeed = 0.00f;
    this->CoverOverrideAlpha = 0.00f;
}

void URoNAnimInstance_HumanBase_V2::UpdateMoveStyleDataFromComp(URoNMoveStyleComponent* MoveStyleComp) {
}

void URoNAnimInstance_HumanBase_V2::UpdateGaitDataFromComp(URoNMoveStyleComponent* MoveStyleComp) {
}

void URoNAnimInstance_HumanBase_V2::SetMoveStyleDataFromComp(URoNMoveStyleComponent* MoveStyleComp) {
}

void URoNAnimInstance_HumanBase_V2::ResetTurnInPlaceOffset() {
}


