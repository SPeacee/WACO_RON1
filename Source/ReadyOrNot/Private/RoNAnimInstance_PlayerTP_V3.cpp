#include "RoNAnimInstance_PlayerTP_V3.h"

URoNAnimInstance_PlayerTP_V3::URoNAnimInstance_PlayerTP_V3() {
    this->LastAnimWeaponData = NULL;
    this->EditorWeaponAnimData = NULL;
    this->bAllowTurnInPlace = false;
    this->YawOffsetLimit = 145.00f;
    this->TurnInPlaceSpeedMultiplier = 1.50f;
    this->bIsAIControlled = false;
    this->bWeaponDown = false;
    this->bIsAiming = false;
    this->bIsShieldEquipped = false;
    this->AimingAlpha = 0.00f;
    this->bLeanLeft = false;
    this->bLeanRight = false;
    this->QuickLeanLeftAmount = 0.00f;
    this->QuickLeanRightAmount = 0.00f;
    this->QuickLeanLeftAlpha = 0.00f;
    this->QuickLeanRightAlpha = 0.00f;
    this->QuickLeanIntensity = 0.05f;
    this->QuickLeanInterpSpeed = 8.00f;
    this->FootIKValue = 0.00f;
    this->FootIKAlpha = 0.00f;
    this->bRagdoll = false;
    this->bIsPlayingDeathAnim = false;
    this->bArrested = false;
    this->bIsDead = false;
    this->bDeathAnimEnd = false;
    this->bStunned = false;
    this->bTased = false;
    this->bOnLadder = false;
    this->LadderUpDownMovement = 0.00f;
    this->LeanAngleY = 0.00f;
    this->LeanAngleZ = 0.00f;
    this->bCoverLeft = false;
    this->bCoverRight = false;
    this->bCoverMiddle = false;
    this->bCoverLeftLow = false;
    this->bCoverRightLow = false;
    this->bCoverPeek = false;
    this->AimOffsetAlpha = 0.00f;
    this->bJumpStartTrigger = false;
    this->bIsNotFalling = false;
    this->SmoothMappedLeanToAnimStandLeft = 0.00f;
    this->SmoothMappedLeanToAnimStandRight = 0.00f;
    this->SmoothMappedLeanToAnimCrouchLeft = 0.00f;
    this->SmoothMappedLeanToAnimCrouchRight = 0.00f;
    this->Speed_tp_rifle_stand_sprint_f = 0.00f;
    this->Crouch_Idle_Pose_Low_TP = NULL;
    this->Crouch_Idle_Pose_Up_TP = NULL;
    this->Crouch_Idle_Pose_Shld_TP = NULL;
    this->Crouch_Idle_Pose_Sights_TP = NULL;
    this->Crouch_Idle_Pose_Ret_TP = NULL;
    this->Crouch_Idle_Pose_Ovr_TP = NULL;
    this->Idle_Pose_Low_TP = NULL;
    this->Idle_Pose_Up_TP = NULL;
    this->Idle_Pose_Shld_TP = NULL;
    this->Idle_Pose_Sights_TP = NULL;
    this->Idle_Pose_Ret_TP = NULL;
    this->Idle_Pose_Ovr_TP = NULL;
    this->Idle_Pose_VFG_TP = NULL;
    this->Idle_Pose_AFG_TP = NULL;
    this->Idle_Pose_HSTOP_TP = NULL;
    this->Idle_Pose_RK1_TP = NULL;
    this->Idle_Pose_CQR_TP = NULL;
    this->bLeaningLeftNotCrouching = false;
    this->bNotLeaningLeftOrCrouching = false;
    this->bNotLeaningLeftOrNotCrouching = false;
    this->bLeaningRightNotCrouching = false;
    this->bNotLeaningRightOrCrouching = false;
    this->bNotLeaningRightOrNotCrouching = false;
    this->bNotLeaningRight = false;
    this->bNotLeaningLeft = false;
    this->bCrouchingAndMoving = false;
    this->bNotCrouchingAndMoving = false;
    this->bAimingAndNotDeployable = false;
    this->WalkSpeedForward = 0.00f;
    this->WalkSpeedLeft = 0.00f;
    this->WalkSpeedRight = 0.00f;
    this->WalkSpeedBackward = 0.00f;
    this->CrouchWalkSpeedForward = 0.00f;
    this->CrouchWalkSpeedLeft = 0.00f;
    this->CrouchWalkSpeedRight = 0.00f;
    this->CrouchWalkSpeedBackward = 0.00f;
    this->RunSpeedForward = 0.00f;
    this->RunSpeedLeft = 0.00f;
    this->RunSpeedRight = 0.00f;
    this->RunSpeedBackward = 0.00f;
    this->bLessThanPointOneSecondOnRelevantAnim = false;
    this->bIsInCombatOrAlerted = false;
    this->bMoving = false;
    this->bIsAlerted = false;
    this->AlertAlpha = 0.00f;
    this->bIsInCombat = false;
    this->bIsSurrendering = false;
    this->bSprayed = false;
    this->bStung = false;
    this->CurPseudoSpeed = EPseudoSpeedType::Null;
    this->bFemale = false;
    this->bChild = false;
    this->bHasInjury = false;
    this->AnimSpeedFwdPlayrateSync = 0.00f;
    this->AnimSpeedSidePlayrateSync = 0.00f;
    this->AnimSpeedPlayrateSync = 0.00f;
    this->RetentionAlpha = 0.00f;
    this->LoweredAlpha = 0.00f;
    this->SightAlpha = 0.00f;
    this->LoweredCooldownTime = 0.80f;
    this->IsLoweredUp = false;
    this->ArmsOnlySlotAlpha = 0.00f;
    this->LeftArmOnlySlotAlpha = 0.00f;
    this->VelocityInterpTime = 7.00f;
    this->PostPivotTriggerThreshold = 1.00f;
    this->BaseCharacterRef = NULL;
    this->CharacterRef = NULL;
    this->CharacterAiRef = NULL;
    this->bUseDistanceMatching = false;
    this->DistanceMatchingCurrentState = EDistanceMatchingType::None;
    this->CurrentPivotDirectionExt = EMoveDirectionExt::F;
    this->bPivotDirectionBroken = false;
    this->bCanPivotInCurDirection = false;
    this->bSMPrePivotRuleset = false;
    this->bStartDirectionBroken = false;
    this->ReplicatedMaxSpeed = 0.00f;
    this->bSMStartRuleset = false;
    this->bSMStopRuleset = false;
    this->bDistanceMatchToTarget = false;
    this->DistanceCurveName = TEXT("Distance");
    this->bStartToCycleRuleSet = false;
    this->bTriggerPivotARuleSet = false;
    this->bTriggerPivotBRuleSet = false;
    this->bPrePivotToPostPivotRuleSet = false;
    this->bPostPivotToPrePivotRuleSet = false;
    this->bPivotToCycleRuleSet = false;
    this->bStopToIdleRuleSet = false;
    this->bCanEnterPrePivotRuleSet = false;
    this->ActiveStopAnim = NULL;
    this->ActiveStopAnimTime = 0.00f;
    this->ActiveStartAnim = NULL;
    this->ActiveStartAnimTime = 0.00f;
    this->ActivePrePivotAnim = NULL;
    this->ActivePrePivotAnimTime = 0.00f;
    this->ActivePostPivotAnim = NULL;
    this->ActivePostPivotAnimTime = 0.00f;
    this->bIsIdleStateRelevant = false;
    this->bIsStartStateRelevant = false;
    this->bIsStopStateRelevant = false;
    this->bIsPrePivotStateRelevant = false;
    this->bIsPostPivotStateRelevant = false;
    this->bIsMoveStateRelevant = false;
    this->bIsTurnInPlaceStateRelevant = false;
    this->bIsStartStateFullWeight = false;
    this->bIsPrePivotStateFullWeight = false;
    this->bIsPostPivotStateFullWeight = false;
    this->bIsLeanLeftStateRelevant = false;
    this->bIsLeanRightStateRelevant = false;
    this->bIsStandToCrouchStateRelevant = false;
    this->bIsCrouchToStandStateRelevant = false;
    this->TimeInStartState = 0.00f;
    this->TimeInPostPivotState = 0.00f;
    this->bReadDisableSpeedCurve = false;
    this->DisableSpeedWarping = 0.00f;
    this->SpeedScaling = 1.00f;
    this->PlayrateClampMax = 0.15f;
    this->StrideWarpingBlendInStartOffset = 0.15f;
    this->StrideWarpingBlendInDurationScaled = 0.20f;
    this->StrideWarpingStartAlpha = 0.00f;
    this->StrideWarpingPivotAlpha = 0.00f;
    this->DirectionBlendTime = 0.35f;
    this->SlopeWarpingAlpha = 1.00f;
    this->bIsItemOrPistolMotionBlock = false;
    this->bIsRifleMotionBlock = false;
    this->bIsCrouchingWithShield = false;
    this->HighPoseAdditiveAlpha = 0.00f;
    this->LeftHandIKAlpha_ItemBased = 0.00f;
    this->IsCrouchingWithShield_AsFloat = 0.00f;
    this->HandAdditiveLockOverride = 0.00f;
    this->LeftHandAdditiveOvrBlend = 0.00f;
    this->LeftHandTempFinIK = 0.00f;
    this->RightHandTempFinIK = 0.00f;
    this->bIsEquipOrHolsterPlaying = false;
    this->bFastWalkSwitchRule = false;
    this->bCrouchFastWalkSwitchRule = false;
    this->bStartWalkSwitchTransitionRule = false;
    this->DefaultCrouchSpeed = 55.00f;
    this->DefaultStandSpeed = 135.00f;
    this->bStopWalkSwitchTransitionRule = false;
    this->bPivotWalkSwitchTransitionRule = false;
    this->bHasUnderbarrelAttachment = false;
    this->UnderbarrelType = EWeaponUnderbarrelAnimationType::WU_None;
    this->LeftHandGripAlpha = 0.00f;
    this->UpperbodySlotNoWeight = 0.00f;
    this->bIsFastStop = false;
    this->bIsFastStart = false;
    this->bIsFastPivot = false;
    this->bIsLocallyFirstPerson = false;
    this->bPFStartPhase = false;
    this->bPFStoppingPhase = false;
    this->bPFHasReachedStoppingPhase = false;
    this->PFStartDistanceThreshold = 50.00f;
    this->PFStopDistanceThreshold = 50.00f;
    this->PFStopDistance = 0.00f;
    this->PFCurrentAcceptanceRadius = 0.00f;
    this->bPFPathTooShort = false;
    this->bPFPathIsValid = false;
    this->bPFRequestedNewPath = false;
    this->CurrentLocomotionAnim = NULL;
    this->CurMoveDirectionNoOffset = EMoveDirection::F;
    this->DisplacementSpeed = 0.00f;
    this->PlayerAnimTable = NULL;
    this->EditorPreviewMotionblock = EMotionBlockType::MB_Rifle;
    this->LastFramePlayerGateState = ERoNPlayerGaitState::RON_IDLE;
    this->CurPlayerGateState = ERoNPlayerGaitState::RON_IDLE;
    this->bHoldingFastWalk = false;
    this->bApplyItemOverrides = false;
    this->bApplyShieldAimPoseOverride = false;
    this->bForceNewIdleLayer = false;
    this->LeftHandControl = 0.00f;
}

void URoNAnimInstance_PlayerTP_V3::UpdateCurrentIdlePose(FAnimUpdateContext& Context, FAnimNodeReference& Node) {
}

void URoNAnimInstance_PlayerTP_V3::UpdateCurrentIdleLayer(FAnimUpdateContext& Context, FAnimNodeReference& Node) {
}

void URoNAnimInstance_PlayerTP_V3::UpdateCurLocomotionAnim(FAnimUpdateContext& Context, FAnimNodeReference& Node) {
}

UAnimSequence* URoNAnimInstance_PlayerTP_V3::GetStanceAnim(const FRoNPlayerStanceAnim& StanceAnim, bool IsCrouching) {
    return NULL;
}

UAnimSequence* URoNAnimInstance_PlayerTP_V3::GetRandomIdleLayer() {
    return NULL;
}

UAnimSequenceBase* URoNAnimInstance_PlayerTP_V3::GetPlayerAnimation_TP(TEnumAsByte<EBaseAnimType_TP::Type> AnimName) const {
    return NULL;
}

UAnimSequence* URoNAnimInstance_PlayerTP_V3::GetActiveLocomotionAnim() {
    return NULL;
}


