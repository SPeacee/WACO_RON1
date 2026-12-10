#include "ReadyOrNotGameUserSettings.h"

UReadyOrNotGameUserSettings::UReadyOrNotGameUserSettings() {
    this->bUseVSync = true;
    this->InitialOptionsIsSet = false;
    this->MasterSoundVolume = 1.00f;
    this->MusicSoundVolume = 1.00f;
    this->UISoundVolume = 1.00f;
    this->SFXSoundVolume = 1.00f;
    this->AudioMixPreset = EAudioMixPreset::Stereo;
    this->VOIPVolume = 1.00f;
    this->VOIPAlwaysOn = false;
    this->DefaultVOIPChannel = EVoiceType::VT_Local;
    this->bHitmarkerSfxEnabled = true;
    this->MouseSensitivity = 0.25f;
    this->FreelookSensitivity = 1.00f;
    this->GamepadLookSensitivityVertical = 0.55f;
    this->GamepadLookSensitivityHorizontal = 0.55f;
    this->GamepadAimSensitivityVertical = 0.40f;
    this->GamepadAimSensitivityHorizontal = 0.40f;
    this->GamepadLookSensitivitySpeedUp = 2.00f;
    this->GamepadMovementInnerDeadzone = 0.10f;
    this->GamepadLookInnerDeadzone = 0.10f;
    this->GyroVerticalLookSensitivity = 1.00f;
    this->GyroHorizontalLookSensitivity = 1.00f;
    this->GyroVerticalAimSensitivity = 1.00f;
    this->GyroHorizontalAimSensitivity = 1.00f;
    this->AimAssistIntensity = TEXT("medium");
    this->RadialMenuUseLeftStick = true;
    this->bUseCommandMenuForGamepad = false;
    this->RadialMenuConfirmationPreset = EGamepadConfirmationPreset::BumperRelaxed;
    this->GyroActiveMode = TEXT("always");
    this->ForceFeedbackEnabled = true;
    this->ForceFeedbackIntensity = 1.00f;
    this->SpeakerIntensity = 1.00f;
    this->TargetLocale = TEXT("en");
    this->FieldOfView = 90.00f;
    this->WeaponFieldOfView = 90.00f;
    this->WeaponFOVPreset = EWeaponFOVPreset::Default;
    this->bUseVerticalFOV = true;
    this->LadderRollSensitivity = 2.00f;
    this->bToggleADS = false;
    this->bHoldCrouch = false;
    this->bPS5AdaptiveFireTriggers = true;
    this->bPS5AdaptiveAimTriggers = true;
    this->bTogglePS5Gyro = false;
    this->bInvertStickLayout = false;
    this->bSwitchBumpersTriggers = false;
    this->bInvertButtonLayout = false;
    this->bInvertTriggersLayout = false;
    this->bInvertGyroVertical = false;
    this->bInvertGyroHorizontal = false;
    this->bUsingAlternateControls = false;
    this->MaxShellsInWorld = 100;
    this->MaxShellLifeTime = 300.00f;
    this->bUseMeshPainting = true;
    this->IconScale = 1.00f;
    this->QuickThrowScale = 1.00f;
    this->bWorldDecalsEnabled = true;
    this->WorldDecalScreenFadeSize = 1.00f;
    this->WorldDecalDensity = 0.00f;
    this->FireModeDisplayOption = 1;
    this->TeamViewFPS = 60;
    this->bTeamViewFPSEnabled = false;
    this->bShowFPS = true;
    this->bShowHUD = true;
    this->bShowCompass = true;
    this->bShowWeaponHUD = true;
    this->bShowMagazineHUD = true;
    this->bShowChat = true;
    this->bEnableHUDSwaying = true;
    this->bShowHotkeyHints = true;
    this->bShowHealthIcons = true;
    this->bShowCommandContextHint = true;
    this->bZoomADS = true;
    this->bStationQuickplay = false;
    this->bSendMapStatistics = false;
    this->ScoreReadoutMode = EScoreReadoutMode::AllScores;
    this->DefaultCommand = ESwatCommand::SC_FallIn;
    this->DefaultDoorUnknownCommand = ESwatCommand::SC_StackUp;
    this->DefaultDoorOpenCommand = ESwatCommand::SC_MoveAndClear;
    this->DefaultDoorLockedCommand = ESwatCommand::SC_PickLock;
    this->DefaultDoorUnlockedCommand = ESwatCommand::SC_OpenAndClear;
    this->DefaultCommandOption = 0;
    this->ViewDistanceQuality = 3;
    this->AntiAliasingQuality = 3;
    this->ShadowQuality = 3;
    this->PostProcessQuality = 3;
    this->TextureQuality = 3;
    this->EffectsQuality = 3;
    this->GlobalIlluminationQuality = 3;
    this->ReflectionQuality = 3;
    this->bEnablePerObjectShadows = true;
    this->DefaultDoorUnknownCommandOption = 0;
    this->DefaultDoorOpenCommandOption = 3;
    this->DefaultDoorLockedCommandOption = 0;
    this->DefaultDoorUnlockedCommandOption = 0;
    this->bCurvedHUD = false;
    this->b2DReloadIcons = false;
    this->bShowPlayerNamePlates = true;
    this->bShowPlayerIcon = false;
    this->bShowTeamStatus = true;
    this->bMirrorReflectionEnabled = true;
    this->bMirrorInLobbyOnly = true;
    this->MirrorFPS = 60.00f;
    this->PiPFPS = 60.00f;
    this->bPiPFPSEnabled = false;
    this->bDepthOfField = false;
    this->bMotionBlur = false;
    this->MotionBlurStrength = 0.00f;
    this->PiPResolutionScale = 1.00f;
    this->SafeZoneX = 0.30f;
    this->SafeZoneY = 0.20f;
    this->Gamma = 2.20f;
    this->GraphicsPresetIndex = 0;
    this->bShowButtonPrompts = true;
    this->bInvertMousePitch = false;
    this->bInvertMouseYaw = false;
    this->bInvertGamepadHorizontal = false;
    this->bInvertGamepadVertical = false;
    this->bExperimentalFeatures = true;
    this->bShowControlsOnScreen = true;
    this->bShowHesitationBar = true;
    this->bRayTracingEnabled = false;
    this->bRayTracingReflectionsEnabled = false;
    this->bRayTracingShadowsEnabled = false;
    this->bRayTracingAmbientOcclusionEnabled = false;
    this->DlssQualitySetting = 0;
    this->FrameGenerationSetting = 0;
    this->FSRQualitySetting = 0;
    this->MicInputGain = 1.00f;
    this->InputAudioDevice = TEXT("Line In (High Definition Audio Device)");
    this->bFrameLimitEnabled = false;
    this->ItemSelectionInterface = EItemSelectionInterfaceType::Panel;
    this->GrenadeThrowType = EGrenadeThrowSettingType::GUT_QuickGrenadeThrow;
    this->ShotgunLoadType = EShotgunReloadType::SRT_MultiLoad;
    this->EmptyMagReloadType = EEmptyMagReloadType::FastReload;
    this->OptiwandViewMode = EOptiwandViewMode::Fullscreen;
    this->DMOGameMode = TEXT("tow");
    this->DMOTeamType = ETeamType::TT_NONE;
    this->bUseHighReadyStyle = false;
    this->bBounceLightEnabled = true;
    this->bFlashlightShadowsEnabled = true;
    this->bServerSideChecksum = true;
    this->bJoinModdedServers = false;
    this->bAllowModdedPlayers = false;
    this->bCrossplayEnabled = false;
    this->ReflexMode = 0;
    this->bReflexGameToRenderLatencyInMSEnabled = false;
    this->bReflexGameLatencyInMSEnabled = false;
    this->bReflexRenderLatencyInMSEnabled = false;
    this->bReflexFlashIndicatorEnabled = false;
    this->ColorVisionDeficiency = EColorVisionDeficiency::NormalVision;
    this->ColorVisionDeficiencyStrength = 1.00f;
    this->bHighlightWeapons = false;
    this->bWorldSpaceActionPrompts = true;
    this->InterfaceAspectRatio = 0.00f;
    this->bEnableSubtitles = true;
    this->SubtitlesSize = ESubtitlesSize::Normal;
    this->SubtitlesLocale = TEXT("en");
    this->SubtitlesBackgroundOpacity = 0.00f;
    this->SubtitlesSpeed = 1.00f;
    this->bReplayEnabled = false;
    this->UserInterfaceScale = 1.00f;
    this->HandheldUserInterfaceScale = 1.00f;
    this->bDebugOverlayEnabled = false;
    this->ConfigVersion = 3;
}

bool UReadyOrNotGameUserSettings::UpdateSettingsFromCloud(const FString& Filename) {
    return false;
}

bool UReadyOrNotGameUserSettings::UpdateCloudFromSettings(const FString& Filename) {
    return false;
}

void UReadyOrNotGameUserSettings::SetDefaultGraphicsPreset() {
}

void UReadyOrNotGameUserSettings::ResetKeybinds() {
}

void UReadyOrNotGameUserSettings::ResetGraphicsOptions() {
}

void UReadyOrNotGameUserSettings::ResetGameplayOptions() {
}

void UReadyOrNotGameUserSettings::ResetGamepadSchemeSettings() {
}

void UReadyOrNotGameUserSettings::ResetGamepadRadialMenuSettings() {
}

void UReadyOrNotGameUserSettings::ResetGamepadControlsSettings() {
}

void UReadyOrNotGameUserSettings::ResetAudioOptions() {
}

void UReadyOrNotGameUserSettings::ResetAccessibilityOptions() {
}

void UReadyOrNotGameUserSettings::ApplySteamDeckProfile() {
}

void UReadyOrNotGameUserSettings::ApplyGraphicsPreset() {
}


