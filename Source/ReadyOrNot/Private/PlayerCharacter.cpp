#include "PlayerCharacter.h"
#include "Camera/CameraComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "GameFramework/SpringArmComponent.h"
#include "FMODAudioComponent.h"
#include "BleedComponent.h"
#include "ItemVisualizationComponent.h"
#include "Net/UnrealNetwork.h"
#include "PlayerPostProcessing.h"
#include "ScoringComponent.h"
#include "Templates/SubclassOf.h"

APlayerCharacter::APlayerCharacter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HeadBones.AddDefaulted(4);
    this->UpperBody.AddDefaulted(2);
    this->LowerBody.AddDefaulted(4);
    this->R_Leg.AddDefaulted(5);
    this->L_Leg.AddDefaulted(5);
    this->L_Foot.AddDefaulted(2);
    this->R_Foot.AddDefaulted(2);
    this->L_Arm.AddDefaulted(8);
    this->R_Arm.AddDefaulted(8);
    this->L_Hand.AddDefaulted(24);
    this->R_Hand.AddDefaulted(24);
    this->bFirstPersonMeshesDirty = false;
    this->ThirdPersonCameraComponent = CreateDefaultSubobject<UCameraComponent>(TEXT("ThirdPersonCamera"));
    this->ThirdPersonCameraArm = CreateDefaultSubobject<USpringArmComponent>(TEXT("ThirdPersonCameraArm"));
    this->Mesh1P = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("CharacterMesh1P"));
    this->MeshBody1P = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("MeshBody1P"));
    const FProperty* p_Mesh_Parent = GetClass()->FindPropertyByName("Mesh");
    this->FirstPersonCameraComponent = CreateDefaultSubobject<UCameraComponent>(TEXT("FirstPersonCamera"));
    this->PlayerPostProcessingComp = CreateDefaultSubobject<UPlayerPostProcessing>(TEXT("PlayerPostProcessingComp"));
    this->FMODBreathingAudioComp = CreateDefaultSubobject<UFMODAudioComponent>(TEXT("FMODBreathingAudioComp"));
    this->BleedComponent = CreateDefaultSubobject<UBleedComponent>(TEXT("Bleed Component"));
    this->ScoringComponent = CreateDefaultSubobject<UScoringComponent>(TEXT("Scoring Component"));
    this->PrimaryItemVisualizationComponent = CreateDefaultSubobject<UItemVisualizationComponent>(TEXT("PrimaryItemVisualizationComponent"));
    this->SecondaryItemVisualizationComponent = CreateDefaultSubobject<UItemVisualizationComponent>(TEXT("SecondaryItemVisualizationComponent"));
    this->LongTacticalVisualizationComponent = CreateDefaultSubobject<UItemVisualizationComponent>(TEXT("LongTacticalVisualizationComponent"));
    this->HelmetVisualizationComponent = CreateDefaultSubobject<UItemVisualizationComponent>(TEXT("HelmetVisualizationComponent"));
    this->ArmorVisualizationComponent = CreateDefaultSubobject<UItemVisualizationComponent>(TEXT("ArmorVisualizationComponent"));
    this->EquippedItemVisualizationComponent = CreateDefaultSubobject<UItemVisualizationComponent>(TEXT("EquippedVisualizationComponent"));
    this->bCommandWheelActive = false;
    this->bItemWheelActive = false;
    this->bIsPawnLeavingGame = false;
    this->Rep_FPBodyMesh = NULL;
    this->LastSetMesh1PDynamicMaterial = NULL;
    this->LastKnownPlayerState = NULL;
    this->Body1PMat = NULL;
    this->CurrentViewCharacter = NULL;
    this->CurrentViewHelicopter = NULL;
    this->CurrentViewCamera = NULL;
    this->CurrentTeamViewIndex = -1;
    this->PlayerViewActor = NULL;
    this->PlayerViewActorClass = NULL;
    this->TeamViewInputHoldTime = 0.25f;
    this->surfaceType = 0.00f;
    this->roomType = 0.00f;
    this->bIsSwatCommandOpen = false;
    this->SwatCommandWidget = NULL;
    this->bInCommandMenu = false;
    this->bInDevicesMenu = false;
    this->bInTabMenu = false;
    this->bFadeToGray = false;
    this->Sensitivity = 1.00f;
    this->bInvertYaw = false;
    this->bInvertPitch = false;
    this->GamepadLookSensitivityVertical = 1.00f;
    this->GamepadLookSensitivityHorizontal = 1.00f;
    this->GamepadAimSensitivityVertical = 1.00f;
    this->GamepadAimSensitivityHorizontal = 1.00f;
    this->GamepadLookSensitivitySpeedUp = 2.00f;
    this->GamepadMovementInnerDeadzone = 1.00f;
    this->GamepadLookInnerDeadzone = 1.00f;
    this->GyroVerticalLookSensitivity = 1.00f;
    this->GyroHorizontalLookSensitivity = 1.00f;
    this->GyroVerticalAimSensitivity = 1.00f;
    this->GyroHorizontalAimSensitivity = 1.00f;
    this->bInvertGamepadHorizontal = false;
    this->bInvertGamepadVertical = false;
    this->bInvertGyroHorizontal = false;
    this->bInvertGyroVertical = false;
    this->bHoldCrouchGamepad = false;
    this->bToggleADSGamepad = false;
    this->bUseCommandMenuForGamepad = false;
    this->bInvertStickLayout = false;
    this->bRadialMenuUseLeftStick = true;
    this->bInvertButtonLayout = false;
    this->bInvertTriggersLayout = false;
    this->bSwitchBumpersTriggersLayout = false;
    this->GyroActiveMode = TEXT("off");
    this->AimAssistIntensity = TEXT("off");
    this->RadialMenuConfirmationPreset = EGamepadConfirmationPreset::Bumper;
    this->EscortHorizontalLookSensitivity = 0.60f;
    this->HumanCharacterWidget_V2 = NULL;
    this->MagCheckUI = NULL;
    this->TeamViewWidget = NULL;
    this->LastInteractableComponent = NULL;
    this->LastBuildingEntered = NULL;
    this->InsideCurrentBuilding = NULL;
    this->lastHighlightedDoor = NULL;
    this->lastHighlightedEvidence = NULL;
    this->lastHighlightedPickupMagazine = NULL;
    this->bExitWithFireSelect = false;
    this->PreviousPosessedCharacter = NULL;
    this->PushToTalkStartEvent = NULL;
    this->CriticalInjuredEvent = NULL;
    this->FlatlineEvent = NULL;
    this->FlatlineEventPvP = NULL;
    this->HeadshotEvent = NULL;
    this->SAPIPlateHitEvent = NULL;
    this->bMirroring = false;
    this->bSpawnInventoryItemsOnPossess = true;
    this->YellOutEffectLength = 2.00f;
    this->YelloutEffectRadius = 3500.00f;
    this->bShowReadyStatus = false;
    this->LastPlayerState = NULL;
    this->Camera_Hit_Arm_L = NULL;
    this->Camera_Hit_Arm_R = NULL;
    this->Camera_Hit_Low = NULL;
    this->Camera_Hit_Leg_L = NULL;
    this->Camera_Hit_Leg_R = NULL;
    this->Camera_Hit_Head_Front = NULL;
    this->Camera_Hit_Head_Back = NULL;
    this->CrouchHeight = 0.00f;
    this->BodyImpactGroundSound = NULL;
    this->CurrentlyPiloting = NULL;
    this->RevivingPlayer = NULL;
    this->BeingRevivedByPlayer = NULL;
    this->RevivingOperatingTime = 0.00f;
    this->StunMovementSpeedMultiplier = 0.75f;
    this->bStunAimLocked = false;
    this->LastEquippedItemBeforeStun = NULL;
    this->FirstPersonShakeAmount = 0.00f;
    this->ViewBlendMultiplier = 0.03f;
    this->Replicated_3PAnimInstance = NULL;
    this->Replicated_1PAnimInstance = NULL;
    this->bGamepadADSActive = false;
    this->HoldingUseTime = 0.00f;
    this->bHoldingUse = false;
    this->bLookingAtEvidenceItem = false;
    this->bLookingAtDoor = false;
    this->bLookingAtHuman = false;
    this->bLookingAtTarget = false;
    this->bUserLowReady = false;
    this->bForceLowReady = false;
    this->LowReadyTraceDistance = 10000.00f;
    this->LastCollectedEvidence = NULL;
    this->RecoilNerfEffect = NULL;
    this->bOverrideHeadwearPaperdollTexture = false;
    this->HeadwearPaperdollTexture_Override = NULL;
    this->HeadwearPaperdollTexture_Crouch_Override = NULL;
    this->EquipIndex = 0;
    this->ForwardShake = NULL;
    this->RightShake = NULL;
    this->BloodPool = NULL;
    this->MeshSpaceMovementMultiplier1P = 0.50f;
    this->bWeaponDown3P = false;
    this->bIsWearingHeavyArmour = false;
    this->bFireLoop = false;
    this->TimeSinceAiming = 999.00f;
    this->bServerIsBlockingAnimationPlaying = false;
    this->bItemGroupSelectionHeld = false;
    this->BaseFoV = 90.00f;
    this->SprintFovFactor = 1.10f;
    this->SprintFovInterpTime = 8.00f;
    this->DefaultFovInterpTime = 10.00f;
    this->PendingC2Removal = NULL;
    this->QuickThrowItem = NULL;
    this->bQuickThrowing = false;
    this->AimTime = 0.00f;
    this->bReloadLoop = false;
    this->ForwardStrafeSpeedMultiplier = 1.00f;
    this->BackwardStrafeSpeedMultiplier = 0.85f;
    this->SideStrafeSpeedMultiplier = 0.85f;
    this->LeanSpeedMultiplier = 0.85f;
    this->SpeedPercentLossPerLegInjury = 0.10f;
    this->SpeedPercentLossWhenCarrying = 0.10f;
    this->bLedgeFound = false;
    this->bVaulting = false;
    this->LastPlayedVaultMontage = NULL;
    this->InputConfig = NULL;
    this->DefaultMappingContext = NULL;
    this->InvertedMappingContext = NULL;
    this->DefaultTriggersMappingContext = NULL;
    this->InvertedTriggersMappingContext = NULL;
    this->SwitchedBumpersTriggersMappingContext = NULL;
    this->MappingPriority = 0;
    this->RunSpeed = 0.00f;
    this->MaxAcceleration = 500.00f;
    this->SpeedModifier_AimFocus = 0.25f;
    this->SpeedModifier_Aim = 0.50f;
    this->SpeedModifier_Crouch = 0.50f;
    this->SpeedModifier_Sprint = 1.20f;
    this->SpeedModifier_SprintMax = 1.30f;
    this->SpeedModifier_SprintTime = 5.00f;
    this->HitSpeedMultiplier = 1.00f;
    this->SlowDownSpeedMultiplier = 1.00f;
    this->WalkSpeedRampMultiplier = 1.00f;
    this->SprintSpeedRampUpMultiplier = 1.00f;
    this->CurrentRunSpeedPercent = 1.00f;
    this->MaxRunSpeedPercent = 1.00f;
    this->MaxCrouchRunSpeedPercent = 0.50f;
    this->MinWalkSpeedPercent = 0.15f;
    this->LastSetRunSpeed = 0.50f;
    this->WalkSpeedMultiplier = 0.25f;
    this->DeployableWalkSpeedMultiplier = 1.00f;
    this->bHoldingFastWalk = false;
    this->bHoldingSprint = false;
    this->bDisableSprinting = false;
    this->bWalking = true;
    this->bAllowPlacement = false;
    this->MeshspaceInterp = 8.00f;
    this->VelocityCameraRollMultiplier = 0.01f;
    this->RecoilSpeed = 2.00f;
    this->Last1PMontage = NULL;
    this->JumpStartSound = NULL;
    this->JumpLandSound = NULL;
    this->InMix = NULL;
    this->OutMix = NULL;
    this->bOutMixPlaying = true;
    this->InjuredScreamPVP = NULL;
    this->DeathScreamPVP = NULL;
    this->InjuredScreamComponent = NULL;
    this->MovementRequiredPerSound = 75.00f;
    this->RotationRequiredPerSound = 40.00f;
    this->NegativeVelocityRequiredForLandingSound = 50.00f;
    this->HitDirectionForward = 0.00f;
    this->HitDirectionRight = 0.00f;
    this->ToxicGasDistance = 340282346638528859811704183484516925440.00f;
    this->BreathingBaseEvent = NULL;
    this->ExhaustionLevel = 0.00f;
    this->ExhaustionDissipationRate = 0.05f;
    this->ExhaustionIncreaseRate = 0.10f;
    this->ExhaustionThreshold = 0.80f;
    this->FearLevel = 0.00f;
    this->FearDissipationRate = 0.05f;
    this->FearSuppressionScale = 0.10f;
    this->FearThreshold = 0.75f;
    this->bIsSightTweakMode = false;
    this->SightTweakerWidgetTemplate = NULL;
    this->SpawnProtectionTime = 5.00f;
    this->bIsThirdPerson = false;
    this->IsPlayingInteraction = false;
    this->bIsStopping = false;
    this->LadderPlacementZone = NULL;
    this->MoveForwardInput = 0.00f;
    this->MoveRightInput = 0.00f;
    this->LeftFootSocketName = TEXT("foot_LE");
    this->RighttFootSocketName = TEXT("foot_RI");
    this->LeftFootEnum = EFootConstEnum::FCE_Forward;
    this->RightFootEnum = EFootConstEnum::FCE_Forward;
    this->FootAdjustOffset = 3.00f;
    this->FootInterpSpeed = 15.00f;
    this->FootRotationInterpSpeed = 15.00f;
    this->HipInterpSpeed = 10.00f;
    this->TraceDistance = 55.00f;
    this->TraceOffset = 50.00f;
    this->VelocityThreshold = 10.00f;
    this->SpeedBubbleAmount = 0.20f;
    this->bIgnoreRotationOverride = false;
    this->GasDamageTaken = 0.00f;
    this->bIsSecondarySightActive = false;
    this->bCantedSightEnabled = false;
    this->bIsPelvisFPMovementBobActive = false;
    this->PelvisFPMovementDamping = 0.00f;
    this->bCopyTPMeshTransformsToFP = true;
    this->ScoreboardWidget = NULL;
    this->CommandInterface = NULL;
    this->bItemWheelPressed = false;
    this->Doorkick_Pistol = NULL;
    this->Doorkick_Rifle = NULL;
    this->bUseDoorKickSeqBasedOnActiveItem = true;
    this->bIsUnarmed = false;
    // Don't uncomment these. It'll break every class that references this one, all the way up to the RonLevelScript crashing _BuiltData
    // Thanks to which ever wizard found this -Kiwi
    //this->ThirdPersonCameraComponent->SetupAttachment(ThirdPersonCameraArm);
    //this->ThirdPersonCameraArm->SetupAttachment(RootComponent);
    //this->Mesh1P->SetupAttachment(RootComponent);
    //this->MeshBody1P->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    //this->FirstPersonCameraComponent->SetupAttachment(Mesh1P);
    //this->PlayerPostProcessingComp->SetupAttachment(FirstPersonCameraComponent);
    //this->FMODBreathingAudioComp->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    //this->PrimaryItemVisualizationComponent->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    //this->SecondaryItemVisualizationComponent->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    //this->LongTacticalVisualizationComponent->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    //this->HelmetVisualizationComponent->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    //this->ArmorVisualizationComponent->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
    //this->EquippedItemVisualizationComponent->SetupAttachment(p_Mesh_Parent->ContainerPtrToValuePtr<USkeletalMeshComponent>(this));
}

void APlayerCharacter::UpdateSettings() {
}

void APlayerCharacter::UpdatePictureInPictureVisibility() {
}

void APlayerCharacter::UpdateInputModifiers() {
}

void APlayerCharacter::UpdateInputMethod(ECommonInputType InputType) {
}

void APlayerCharacter::TryNextPlayerView_Released() {
}

void APlayerCharacter::TryNextPlayerView() {
}

void APlayerCharacter::ToggleThirdPerson() {
}

void APlayerCharacter::ToggleSprint() {
}

void APlayerCharacter::ToggleSightTweaker() {
}

void APlayerCharacter::ToggleSecondarySight() {
}

void APlayerCharacter::ToggleNoTarget() {
}

void APlayerCharacter::ToggleLowReady() {
}

void APlayerCharacter::ToggleHUD() {
}

void APlayerCharacter::ToggleGodMode() {
}

void APlayerCharacter::ToggleFreeThirdPerson() {
}

void APlayerCharacter::ToggleFreeLook() {
}

void APlayerCharacter::ToggleFastMovement() {
}

void APlayerCharacter::ToggleEmitterAttachment() {
}

void APlayerCharacter::ToggleCrouch() {
}

void APlayerCharacter::ToggleCrosshairOverlay() {
}

void APlayerCharacter::TeleportPlayerToLocation(FVector Location, FVector Direction) {
}

void APlayerCharacter::StopUsingMultitool(AActor* Target) {
}

void APlayerCharacter::StopLockPicking(AActor* Target) {
}

void APlayerCharacter::StopFreeLook() {
}

void APlayerCharacter::StopFPMontageFromTable(FName Animation, float BlendoutTime) {
}

void APlayerCharacter::StartUsingMultitool(AActor* Target) {
}

void APlayerCharacter::StartQuickThrow() {
}

void APlayerCharacter::StartLockPicking(AActor* Target) {
}

void APlayerCharacter::StartFreeLook() {
}

void APlayerCharacter::StartChemThrow() {
}

void APlayerCharacter::StartBleeding() {
}

void APlayerCharacter::ShowPlayer() {
}

void APlayerCharacter::SetWeaponFov(float InFieldOfView) {
}

void APlayerCharacter::SetUnarmedState(bool InNewState) {
}

void APlayerCharacter::SetTabletFocused(bool bFocused) {
}

void APlayerCharacter::SetRunSpeed(float newRunSpeed) {
}

void APlayerCharacter::SetMaxRunSpeed(float newMaxSpeed) {
}

void APlayerCharacter::SetHumanCharacterWidget_V2(UHumanCharacterHUD_V2* NewHumanCharacterWidget) {
}

void APlayerCharacter::SetFreelookYawMin(float NewYawMinValue) {
}

void APlayerCharacter::SetFreelookYawMax(float NewYawMaxValue) {
}

void APlayerCharacter::SetFreelookPitchMin(float NewPitchMinValue) {
}

void APlayerCharacter::SetFreelookPitchMax(float NewPitchMaxValue) {
}

void APlayerCharacter::SetForceLowReady(bool bShouldForceLowReady) {
}

void APlayerCharacter::SetCommandInterfaceActive(bool CommandInterfaceActive) {
}

void APlayerCharacter::SetCantedSightEnabledByTrigger(bool Enabled) {
}

void APlayerCharacter::SetAmmo(const FString& AmmoType) {
}

void APlayerCharacter::Server_Walk_Implementation() {
}
bool APlayerCharacter::Server_Walk_Validate() {
    return true;
}

void APlayerCharacter::Server_UpdateLastSetRunSpeed_Implementation(float newRunSpeed) {
}
bool APlayerCharacter::Server_UpdateLastSetRunSpeed_Validate(float newRunSpeed) {
    return true;
}

void APlayerCharacter::Server_UpdateIsBlockingAnimationPlaying_Implementation(bool bIsBlockingAnimationPlaying) {
}
bool APlayerCharacter::Server_UpdateIsBlockingAnimationPlaying_Validate(bool bIsBlockingAnimationPlaying) {
    return true;
}

void APlayerCharacter::Server_UpdateFreeLookCache_Implementation(FRotator NewFreeLookCache) {
}
bool APlayerCharacter::Server_UpdateFreeLookCache_Validate(FRotator NewFreeLookCache) {
    return true;
}

void APlayerCharacter::Server_UpdateCameraRotationRate_Implementation(FRotator NewCameraRotRate) {
}
bool APlayerCharacter::Server_UpdateCameraRotationRate_Validate(FRotator NewCameraRotRate) {
    return true;
}

void APlayerCharacter::Server_UpdateADS_Implementation(bool bADS) {
}
bool APlayerCharacter::Server_UpdateADS_Validate(bool bADS) {
    return true;
}

void APlayerCharacter::Server_UnlockMovementAndAim_Implementation() {
}
bool APlayerCharacter::Server_UnlockMovementAndAim_Validate() {
    return true;
}

void APlayerCharacter::Server_UnlockMovementAndActions_Implementation() {
}
bool APlayerCharacter::Server_UnlockMovementAndActions_Validate() {
    return true;
}

void APlayerCharacter::Server_UnlockMovement_Implementation() {
}
bool APlayerCharacter::Server_UnlockMovement_Validate() {
    return true;
}

void APlayerCharacter::Server_UnlockAllActions_Implementation() {
}
bool APlayerCharacter::Server_UnlockAllActions_Validate() {
    return true;
}

void APlayerCharacter::Server_UnlockAim_Implementation() {
}
bool APlayerCharacter::Server_UnlockAim_Validate() {
    return true;
}

void APlayerCharacter::Server_ToggleWalk_Implementation() {
}
bool APlayerCharacter::Server_ToggleWalk_Validate() {
    return true;
}

void APlayerCharacter::Server_ToggleNoTarget_Implementation() {
}
bool APlayerCharacter::Server_ToggleNoTarget_Validate() {
    return true;
}

void APlayerCharacter::Server_ToggleGodMode_Implementation() {
}
bool APlayerCharacter::Server_ToggleGodMode_Validate() {
    return true;
}

void APlayerCharacter::Server_ToggleFastMovement_Implementation() {
}
bool APlayerCharacter::Server_ToggleFastMovement_Validate() {
    return true;
}

void APlayerCharacter::Server_ThrowChemlight_Implementation() {
}
bool APlayerCharacter::Server_ThrowChemlight_Validate() {
    return true;
}

void APlayerCharacter::Server_TeleportPlayerToLocation_Implementation(FVector Location, FVector Direction) {
}

void APlayerCharacter::Server_TakeDamage_Implementation(float Damage, const FDamageEvent& DamageEvent, AController* EventInstigator, AActor* DamageCauser) {
}

void APlayerCharacter::Server_StopAIMoveTo_Implementation(ACyberneticCharacter* AI) {
}
bool APlayerCharacter::Server_StopAIMoveTo_Validate(ACyberneticCharacter* AI) {
    return true;
}

void APlayerCharacter::Server_Sprint_Implementation() {
}
bool APlayerCharacter::Server_Sprint_Validate() {
    return true;
}

void APlayerCharacter::Server_SpawnEjectedMagazine_Implementation(FTransform SpawnTransform, ABaseMagazineWeapon* Weapon) {
}
bool APlayerCharacter::Server_SpawnEjectedMagazine_Validate(FTransform SpawnTransform, ABaseMagazineWeapon* Weapon) {
    return true;
}

void APlayerCharacter::Server_SetWalkSpeed_Implementation(float newWalkSpeed, float newCrouchWalkSpeed) {
}
bool APlayerCharacter::Server_SetWalkSpeed_Validate(float newWalkSpeed, float newCrouchWalkSpeed) {
    return true;
}

void APlayerCharacter::Server_SetUserLowReady_Implementation(bool bShouldUserLowReady) {
}
bool APlayerCharacter::Server_SetUserLowReady_Validate(bool bShouldUserLowReady) {
    return true;
}

void APlayerCharacter::Server_SetLowReady_Implementation(bool bUp, bool bLowReady, bool bIsUserLowReady) {
}
bool APlayerCharacter::Server_SetLowReady_Validate(bool bUp, bool bLowReady, bool bIsUserLowReady) {
    return true;
}

void APlayerCharacter::Server_SecondaryUse_Implementation() {
}
bool APlayerCharacter::Server_SecondaryUse_Validate() {
    return true;
}

void APlayerCharacter::Server_ResetPlayerEffect_Implementation(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass, bool bMulticast) {
}
bool APlayerCharacter::Server_ResetPlayerEffect_Validate(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass, bool bMulticast) {
    return true;
}

void APlayerCharacter::Server_RemoveLadder_Implementation(ATelescopicLadder* Ladder) {
}
bool APlayerCharacter::Server_RemoveLadder_Validate(ATelescopicLadder* Ladder) {
    return true;
}

void APlayerCharacter::Server_PrimaryUse_Implementation() {
}
bool APlayerCharacter::Server_PrimaryUse_Validate() {
    return true;
}

void APlayerCharacter::Server_PrepareForHeal_Implementation() {
}
bool APlayerCharacter::Server_PrepareForHeal_Validate() {
    return true;
}

void APlayerCharacter::Server_PlayVaultAnimation_Implementation(FVector ledge, FVector legeWallNormal, FVector ledgeTraceDown, float ledgeZ, ELedgeWidth ledgeWidth, ELedgeHeight ledgeHeight) {
}
bool APlayerCharacter::Server_PlayVaultAnimation_Validate(FVector ledge, FVector legeWallNormal, FVector ledgeTraceDown, float ledgeZ, ELedgeWidth ledgeWidth, ELedgeHeight ledgeHeight) {
    return true;
}

void APlayerCharacter::Server_PlaySound_Implementation(USoundCue* Cue) {
}
bool APlayerCharacter::Server_PlaySound_Validate(USoundCue* Cue) {
    return true;
}

void APlayerCharacter::Server_PlayPVPSpeech_Implementation(const FString& SpeechRowName, ETeamType TeamType) {
}
bool APlayerCharacter::Server_PlayPVPSpeech_Validate(const FString& SpeechRowName, ETeamType TeamType) {
    return true;
}

void APlayerCharacter::Server_Ping_Implementation() {
}
bool APlayerCharacter::Server_Ping_Validate() {
    return true;
}

void APlayerCharacter::Server_OnReviveComplete_Implementation(APlayerCharacter* PlayerCharacter) {
}
bool APlayerCharacter::Server_OnReviveComplete_Validate(APlayerCharacter* PlayerCharacter) {
    return true;
}

void APlayerCharacter::Server_OnReloadComplete_Implementation() {
}
bool APlayerCharacter::Server_OnReloadComplete_Validate() {
    return true;
}

void APlayerCharacter::Server_LockMovementAndAim_Implementation() {
}
bool APlayerCharacter::Server_LockMovementAndAim_Validate() {
    return true;
}

void APlayerCharacter::Server_LockMovementAndActions_Implementation() {
}
bool APlayerCharacter::Server_LockMovementAndActions_Validate() {
    return true;
}

void APlayerCharacter::Server_LockMovement_Implementation() {
}
bool APlayerCharacter::Server_LockMovement_Validate() {
    return true;
}

void APlayerCharacter::Server_LockAllActions_Implementation() {
}
bool APlayerCharacter::Server_LockAllActions_Validate() {
    return true;
}

void APlayerCharacter::Server_LockAim_Implementation() {
}
bool APlayerCharacter::Server_LockAim_Validate() {
    return true;
}

void APlayerCharacter::Server_KillfeedMessage_Implementation(APlayerCharacter* Killer, APlayerCharacter* Victim, ABaseItem* Weapon) {
}
bool APlayerCharacter::Server_KillfeedMessage_Validate(APlayerCharacter* Killer, APlayerCharacter* Victim, ABaseItem* Weapon) {
    return true;
}

void APlayerCharacter::Server_InstaStartFree_Implementation(APlayerCharacter* Target) {
}
bool APlayerCharacter::Server_InstaStartFree_Validate(APlayerCharacter* Target) {
    return true;
}

void APlayerCharacter::Server_InstaStartArrest_Implementation(APlayerCharacter* Target) {
}
bool APlayerCharacter::Server_InstaStartArrest_Validate(APlayerCharacter* Target) {
    return true;
}

void APlayerCharacter::Server_InstantSurrenderTarget_Implementation() {
}
bool APlayerCharacter::Server_InstantSurrenderTarget_Validate() {
    return true;
}

void APlayerCharacter::Server_GiveBandage_Implementation(const APlayerCharacter* ReceivingPlayer) {
}

void APlayerCharacter::Server_GiveAITurnAroundOrder_Implementation(ACyberneticCharacter* AI) {
}
bool APlayerCharacter::Server_GiveAITurnAroundOrder_Validate(ACyberneticCharacter* AI) {
    return true;
}

void APlayerCharacter::Server_GiveAIMoveToExit_Implementation(ACyberneticCharacter* AI) {
}
bool APlayerCharacter::Server_GiveAIMoveToExit_Validate(ACyberneticCharacter* AI) {
    return true;
}

void APlayerCharacter::Server_GiveAIMoveTo_Implementation(ACyberneticCharacter* AI, FVector Location) {
}
bool APlayerCharacter::Server_GiveAIMoveTo_Validate(ACyberneticCharacter* AI, FVector Location) {
    return true;
}

void APlayerCharacter::Server_FreefeedMessage_Implementation(APlayerCharacter* Freer, APlayerCharacter* Victim) {
}
bool APlayerCharacter::Server_FreefeedMessage_Validate(APlayerCharacter* Freer, APlayerCharacter* Victim) {
    return true;
}

void APlayerCharacter::Server_FinishHealing_Implementation() {
}

void APlayerCharacter::Server_FastWalk_Implementation() {
}
bool APlayerCharacter::Server_FastWalk_Validate() {
    return true;
}

void APlayerCharacter::Server_Escort_Implementation(ACyberneticCharacter* InEscortedCharacter) {
}

void APlayerCharacter::Server_EquipMultitool_Implementation(EMultitoolFunctions MultitoolFunction) {
}
bool APlayerCharacter::Server_EquipMultitool_Validate(EMultitoolFunctions MultitoolFunction) {
    return true;
}

void APlayerCharacter::Server_EndPrimaryUse_Implementation() {
}
bool APlayerCharacter::Server_EndPrimaryUse_Validate() {
    return true;
}

void APlayerCharacter::Server_EndFastWalk_Implementation() {
}
bool APlayerCharacter::Server_EndFastWalk_Validate() {
    return true;
}

void APlayerCharacter::Server_ChangeMesh_Implementation(USkeletalMesh* FPMesh, USkeletalMesh* TPMesh, USkeletalMesh* TPHeadMesh) {
}
bool APlayerCharacter::Server_ChangeMesh_Validate(USkeletalMesh* FPMesh, USkeletalMesh* TPMesh, USkeletalMesh* TPHeadMesh) {
    return true;
}

void APlayerCharacter::Server_ChangeFPMesh_Implementation(USkeletalMesh* NewFPMesh) {
}
bool APlayerCharacter::Server_ChangeFPMesh_Validate(USkeletalMesh* NewFPMesh) {
    return true;
}

void APlayerCharacter::Server_CancelEscort_Implementation() {
}

void APlayerCharacter::Server_ArrestfeedMessage_Implementation(APlayerCharacter* Arrester, APlayerCharacter* Victim) {
}
bool APlayerCharacter::Server_ArrestfeedMessage_Validate(APlayerCharacter* Arrester, APlayerCharacter* Victim) {
    return true;
}

void APlayerCharacter::Server_ApplyPlayerEffectFor_Implementation(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass, float Seconds, bool bMulticast) {
}
bool APlayerCharacter::Server_ApplyPlayerEffectFor_Validate(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass, float Seconds, bool bMulticast) {
    return true;
}

void APlayerCharacter::Server_ApplyPlayerEffect_Implementation(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass, bool bResettable, bool bMulticast) {
}
bool APlayerCharacter::Server_ApplyPlayerEffect_Validate(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass, bool bResettable, bool bMulticast) {
    return true;
}

void APlayerCharacter::SecondaryUse() {
}

void APlayerCharacter::ScreenPositionToWeaponFOV(const FVector2D& ScreenPosition, FVector& WorldPosition, FVector& WorldDirection) {
}

void APlayerCharacter::RestoreInputConfig() {
}

void APlayerCharacter::ResetLODS_Player() {
}

void APlayerCharacter::ResetLODs_Items() {
}

void APlayerCharacter::ReplenishAllMagazineAmmo() {
}

void APlayerCharacter::ReplenishAllGrenadeAmmo() {
}

void APlayerCharacter::RemovePendingC2() {
}

void APlayerCharacter::ReloadOrMagCheck_Released() {
}

void APlayerCharacter::ReloadOrMagCheck() {
}

void APlayerCharacter::Reload() {
}

void APlayerCharacter::PrintItemAttachmentListToLog() {
}

void APlayerCharacter::PrimaryUse() {
}


void APlayerCharacter::Ping() {
}


void APlayerCharacter::OnTeamChatPressed_Implementation() {
}

void APlayerCharacter::OnTabletEquipped(ABaseItem* NewEquippedItem) {
}




void APlayerCharacter::OnRep_UpdateAnimInstance() {
}

void APlayerCharacter::OnRep_StartBoneBlend() {
}

void APlayerCharacter::OnRep_RunSpeedUpdate() {
}

void APlayerCharacter::OnRep_BaseAimRotation() {
}

void APlayerCharacter::OnPlayerEffectExpired_Implementation(TSubclassOf<UReadyOrNotGameplayEffect> InPlayerEffectClass) {
}

void APlayerCharacter::OnLowReadyButtonUp() {
}

void APlayerCharacter::OnLowReadyButtonDown() {
}

void APlayerCharacter::OnLowHealth(float CurrentHealth) {
}




void APlayerCharacter::OnItemSelectionStyleChanged_Implementation(EItemSelectionInterfaceType NewItemSelectionInterface) {
}

void APlayerCharacter::OnItemPrimaryUseCompleted(ABaseItem* Item) {
}

void APlayerCharacter::OnItemPrimaryUse(ABaseItem* Item) {
}

void APlayerCharacter::OnFullHealth() {
}

void APlayerCharacter::OnChatPressed_Implementation() {
}


void APlayerCharacter::MulticastAddPing_Implementation(const FCommPingRequest& InPing) {
}

void APlayerCharacter::Multicast_ThrowChemlight_Implementation() {
}

void APlayerCharacter::Multicast_ShowThirdPerson_Implementation() {
}

void APlayerCharacter::Multicast_PlaySound_Implementation(USoundCue* Cue) {
}

void APlayerCharacter::Multicast_PlayPVPSpeech_Implementation(const FString& SpeechRowName, ETeamType TeamType) {
}

void APlayerCharacter::Multicast_PlayInjuredScream_Implementation() {
}

void APlayerCharacter::Multicast_PlayArmourRelatedEffects_Implementation(ABaseArmour* Armour, UParticleSystem* Particle, const FTransform& AtTransform) {
}

void APlayerCharacter::Multicast_HideThirdPerson_Implementation() {
}

void APlayerCharacter::Melee() {
}

void APlayerCharacter::MagCheck() {
}

void APlayerCharacter::LocalKillFeed_Implementation(APlayerCharacter* Killer, APlayerCharacter* Victim, ABaseItem* Weapon) {
}

void APlayerCharacter::LocalFreeFeed_Implementation(APlayerCharacter* Freer, APlayerCharacter* Victim) {
}

void APlayerCharacter::LocalDeathFeed_Implementation(AReadyOrNotPlayerController* PlayerController) {
}

void APlayerCharacter::LocalArrestFeed_Implementation(APlayerCharacter* Arrester, APlayerCharacter* Victim) {
}

void APlayerCharacter::JamDoor(ADoor* Door) {
}

bool APlayerCharacter::IsUnarmed() const {
    return false;
}

bool APlayerCharacter::IsTabletFocused() const {
    return false;
}

bool APlayerCharacter::IsSprinting() const {
    return false;
}

bool APlayerCharacter::IsMovingForward() const {
    return false;
}

bool APlayerCharacter::IsMoving() const {
    return false;
}

bool APlayerCharacter::IsMagCheckPlaying() const {
    return false;
}

bool APlayerCharacter::IsInLightSource(int32& VisibleLightSources, float MinimumLightLevel) {
    return false;
}

bool APlayerCharacter::IsInCinematicAnimation() const {
    return false;
}

bool APlayerCharacter::IsHoldingSprint() const {
    return false;
}

bool APlayerCharacter::IsHoldingFastWalk() const {
    return false;
}

bool APlayerCharacter::IsFreelooking() const {
    return false;
}

bool APlayerCharacter::IsFireModeSelectPlaying() const {
    return false;
}

bool APlayerCharacter::IsAny1PMontagePlaying() const {
    return false;
}

bool APlayerCharacter::Is1PMontagePlaying(const UAnimMontage* Montage) const {
    return false;
}

void APlayerCharacter::InitializeHudWidgetTrainingState() {
}

void APlayerCharacter::IncrementalUse(float Val) {
}

void APlayerCharacter::HidePlayer() {
}

bool APlayerCharacter::HasWedge() {
    return false;
}

bool APlayerCharacter::HasOptiwand() {
    return false;
}

bool APlayerCharacter::HasNVG() {
    return false;
}

bool APlayerCharacter::HasLockpick() {
    return false;
}

bool APlayerCharacter::HasGrenadesInInventory() const {
    return false;
}

bool APlayerCharacter::HasChemlightsInInventory() const {
    return false;
}

bool APlayerCharacter::HasC2() {
    return false;
}

bool APlayerCharacter::HasBSG() {
    return false;
}

float APlayerCharacter::GetViewPitch() const {
    return 0.0f;
}

int32 APlayerCharacter::GetQuickthrowGrenadeAmmo() const {
    return 0;
}

FHitResult APlayerCharacter::GetHitFromCamera(float MaxDistance, TArray<TEnumAsByte<ECollisionChannel>> CollisionChannels, FRotator OffsetRotation, FVector OffsetVector, bool bDrawTrace) {
    return FHitResult{};
}

EFireMode APlayerCharacter::GetFiringMode() {
    return EFireMode::FM_Single;
}

FCameraFreelookSetting APlayerCharacter::GetCurrentFreelookSettings() const {
    return FCameraFreelookSetting{};
}

APlayerCharacter* APlayerCharacter::GetClosestPlayerCharacter(ETeamType Team, float& OutClosestDistance, bool bExcludeArrested) {
    return NULL;
}

int32 APlayerCharacter::GetChemlightAmmo() const {
    return 0;
}

int32 APlayerCharacter::GetBandageCount() const {
    return 0;
}

TArray<AReadyOrNotCharacter*> APlayerCharacter::GetAvaliablePlayersForTeamView(const bool bIncludeDeadViews) const {
    return TArray<AReadyOrNotCharacter*>();
}

TArray<APlayerCharacter*> APlayerCharacter::GetAllOtherPlayerCharacters(ETeamType Team) {
    return TArray<APlayerCharacter*>();
}

FRotator APlayerCharacter::GetAimOffsets() const {
    return FRotator{};
}

void APlayerCharacter::GamepadADSReleased() {
}

void APlayerCharacter::GamepadADSPressed() {
}

void APlayerCharacter::ForceMaxLODs_Player() {
}

void APlayerCharacter::ForceMaxLODs_Items() {
}

void APlayerCharacter::ForceFirstDraw() {
}

void APlayerCharacter::FireLaserEyes() {
}

void APlayerCharacter::FadeToBlackEnable() {
}

void APlayerCharacter::FadeToBlackDisable() {
}

void APlayerCharacter::EquipZipcuffs() {
}

void APlayerCharacter::EquipStinger() {
}

void APlayerCharacter::EquipSecondaryItem() {
}

void APlayerCharacter::EquipPrimaryItem() {
}

void APlayerCharacter::EquipPepperspray() {
}

bool APlayerCharacter::EquippedWeaponHasSecondarySight() const {
    return false;
}

bool APlayerCharacter::EquippedWeaponHasLightAttachment() const {
    return false;
}

bool APlayerCharacter::EquippedWeaponHasLaserAttachment() const {
    return false;
}

bool APlayerCharacter::EquippedWeaponHasFireModes() {
    return false;
}

void APlayerCharacter::EquipMultitool() {
}

void APlayerCharacter::EquipMirrorgun() {
}

void APlayerCharacter::EquipLongTactical() {
}

ABaseItem* APlayerCharacter::EquipItemOfType(EItemCategory ItemCategory, const bool bSaveToHotkey) {
    return NULL;
}

ABaseItem* APlayerCharacter::EquipItemFromGroup_Name(FName GroupName, int32 ItemCategoryIndex) {
    return NULL;
}

ABaseItem* APlayerCharacter::EquipItemFromGroup_Index(int32 GroupIndex, int32 ItemCategoryIndex) {
    return NULL;
}

void APlayerCharacter::EquipFlashbang() {
}

void APlayerCharacter::EquipDoorJam() {
}

void APlayerCharacter::EquipDetonator() {
}

void APlayerCharacter::EquipCSGas() {
}

void APlayerCharacter::EquipC2() {
}

void APlayerCharacter::EquipBreachingShotgun() {
}

void APlayerCharacter::EquipBatteringRam() {
}

void APlayerCharacter::EndSecondaryUse() {
}

void APlayerCharacter::EndQuickThrow() {
}

void APlayerCharacter::EndPrimaryUse() {
}

void APlayerCharacter::Drone_Yaw(float Val) {
}

void APlayerCharacter::Drone_Throttle(float Val) {
}

void APlayerCharacter::Drone_Steady() {
}

void APlayerCharacter::Drone_Right(float Val) {
}

void APlayerCharacter::Drone_MoveForward(float Val) {
}

void APlayerCharacter::DrawPermanentMarker() {
}

void APlayerCharacter::DestroyNonDevelopmentComponents() {
}

void APlayerCharacter::DebugDetachAllComponentsAndSubComponents() {
}

void APlayerCharacter::CycleFireMode() {
}

void APlayerCharacter::CycleEmitterAttachment() {
}

void APlayerCharacter::CreateTeamViewWidget() {
}

void APlayerCharacter::CreateHUDWidget() {
}

void APlayerCharacter::ClosePlayerView() {
}

void APlayerCharacter::Client_StartStun_Implementation(EStunType StunType, AActor* StunCauser, FVector DamageCauserLocation) {
}

void APlayerCharacter::Client_StartPepperSprayed_Implementation(APepperspray* Pepperspray, FVector DamageCauserLocation) {
}

void APlayerCharacter::Client_SetWalkSpeed_Implementation(float newWalkSpeed, float newCrouchWalkSpeed) {
}

void APlayerCharacter::Client_SendToast_Implementation(const FString& InMessage, const TArray<FString>& Values) {
}

void APlayerCharacter::Client_ResetPlayerEffect_Implementation(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass) {
}

void APlayerCharacter::Client_PlayPostProcessEffect_Implementation(const FName& InPostProcessEffect, AActor* DamageCauser) {
}

void APlayerCharacter::Client_OnTakenDamageDetail_Implementation(bool bWasHeadshot, bool bTorsoShot, bool bLeftArm, bool bLeftLeg, bool bRightArm, bool bRightLeg, float DamageTaken, float RemainingHealth, bool bBlockedByArmour, bool bBlockedByHelmet) {
}

void APlayerCharacter::Client_OnPlayerDamage_Implementation(bool bTakenDamage, float InDamage, AReadyOrNotCharacter* InstigatorCharacter, AActor* DamageCauser, UClass* DamageClass) {
}

void APlayerCharacter::Client_OnEndRemoveC2_Implementation() {
}

void APlayerCharacter::Client_OnBeginRemoveC2_Implementation(APlacedC2Explosive* C2) {
}

void APlayerCharacter::Client_BulletHit_Implementation(FHitResult BulletImpact) {
}

void APlayerCharacter::Client_AutoSelectNewQuickthrowItem_Implementation(ABaseGrenade* CallingGrenade) {
}

void APlayerCharacter::Client_ApplyPlayerEffect_Implementation(TSubclassOf<UBasePlayerEffect> InPlayerEffectClass, bool bResettable, bool bMulticast) {
}

void APlayerCharacter::CaptureFPCamera(float DeltaTime) {
}

bool APlayerCharacter::CanUseIncrementalSystem_Implementation() const {
    return false;
}

bool APlayerCharacter::CanQuickThrow() {
    return false;
}

bool APlayerCharacter::CanPingActor(AActor* Actor) const {
    return false;
}

bool APlayerCharacter::CanGiveBandage(const APlayerCharacter* ReceivingPlayer) const {
    return false;
}

bool APlayerCharacter::CalculateStopLocation(FVector& OutStopLocation, const FVector& CurrentLocation, const FVector& Velocity, const FVector& Acceleration, float Friction, float BrakingDeceleration, float TimeStep, int32 MaxSimulationIterations) {
    return false;
}

void APlayerCharacter::C2Door(ADoor* Door) {
}

void APlayerCharacter::ApplyPlayerEffectFor(UBasePlayerEffect* InPlayerEffect, float Seconds) {
}

void APlayerCharacter::ApplyPlayerEffect(UBasePlayerEffect* InPlayerEffect, bool bResettable) {
}

void APlayerCharacter::AdjustScopeOffsetVertical(float NewOffset) {
}

void APlayerCharacter::AdjustScopeOffsetHorizontal(float NewOffset) {
}

void APlayerCharacter::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(APlayerCharacter, Rep_FPBodyMesh);
    DOREPLIFETIME(APlayerCharacter, ReplicatedFPMesh);
    DOREPLIFETIME(APlayerCharacter, CurrentViewCharacter);
    DOREPLIFETIME(APlayerCharacter, CurrentViewHelicopter);
    DOREPLIFETIME(APlayerCharacter, CurrentViewCamera);
    DOREPLIFETIME(APlayerCharacter, LastInteractableComponent);
    DOREPLIFETIME(APlayerCharacter, FreeLookCache);
    DOREPLIFETIME(APlayerCharacter, RevivingPlayer);
    DOREPLIFETIME(APlayerCharacter, BeingRevivedByPlayer);
    DOREPLIFETIME(APlayerCharacter, RevivingOperatingTime);
    DOREPLIFETIME(APlayerCharacter, bStunAimLocked);
    DOREPLIFETIME(APlayerCharacter, BlendedBone);
    DOREPLIFETIME(APlayerCharacter, Replicated_3PAnimInstance);
    DOREPLIFETIME(APlayerCharacter, Replicated_1PAnimInstance);
    DOREPLIFETIME(APlayerCharacter, bForceLowReady);
    DOREPLIFETIME(APlayerCharacter, LastCollectedEvidence);
    DOREPLIFETIME(APlayerCharacter, bWeaponDown3P);
    DOREPLIFETIME(APlayerCharacter, bIsWearingHeavyArmour);
    DOREPLIFETIME(APlayerCharacter, bFireLoop);
    DOREPLIFETIME(APlayerCharacter, bServerIsBlockingAnimationPlaying);
    DOREPLIFETIME(APlayerCharacter, RunSpeed);
    DOREPLIFETIME(APlayerCharacter, HitSpeedMultiplier);
    DOREPLIFETIME(APlayerCharacter, SlowDownSpeedMultiplier);
    DOREPLIFETIME(APlayerCharacter, WalkSpeedRampMultiplier);
    DOREPLIFETIME(APlayerCharacter, SprintSpeedRampUpMultiplier);
    DOREPLIFETIME(APlayerCharacter, CurrentRunSpeedPercent);
    DOREPLIFETIME(APlayerCharacter, MaxRunSpeedPercent);
    DOREPLIFETIME(APlayerCharacter, MaxCrouchRunSpeedPercent);
    DOREPLIFETIME(APlayerCharacter, MinWalkSpeedPercent);
    DOREPLIFETIME(APlayerCharacter, LastSetRunSpeed);
    DOREPLIFETIME(APlayerCharacter, bHoldingFastWalk);
    DOREPLIFETIME(APlayerCharacter, bDisableSprinting);
    DOREPLIFETIME(APlayerCharacter, bWalking);
    DOREPLIFETIME(APlayerCharacter, bAllowPlacement);
    DOREPLIFETIME(APlayerCharacter, ToxicGasDistance);
    DOREPLIFETIME(APlayerCharacter, bIsThirdPerson);
    DOREPLIFETIME(APlayerCharacter, Server_BaseAimRotation);
    DOREPLIFETIME(APlayerCharacter, bIsStopping);
    DOREPLIFETIME(APlayerCharacter, CurrentMeshRot);
    DOREPLIFETIME(APlayerCharacter, bIsUnarmed);
}


