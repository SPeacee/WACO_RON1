#include "BpGameplayHelperLib.h"
#include "Templates/SubclassOf.h"

UBpGameplayHelperLib::UBpGameplayHelperLib() {
}

void UBpGameplayHelperLib::UpdateInteractableComponentsWorldSpaceActionPrompts(const UObject* WorldContextObject, bool bEnableWorldSpaceActionPrompts) {
}

void UBpGameplayHelperLib::UnloadCustomizationLevels(UWorld* WorldContext) {
}

void UBpGameplayHelperLib::TryToggleCameraMesh(const AReadyOrNotCharacter* Character, bool bShow) {
}

void UBpGameplayHelperLib::ToggleShowOppositePlatformGraphicsOptions() {
}

void UBpGameplayHelperLib::ToggleGrenadeDrawDebug() {
}

void UBpGameplayHelperLib::ToggleFriendlyNameplates() {
}

UFXSystemComponent* UBpGameplayHelperLib::SpawnEmitterFxAgnosticAttached(UFXSystemAsset* Template, USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, FRotator Rotation, FVector Scale, TEnumAsByte<EAttachLocation::Type> LocationType, bool bAutoDestroy, EPSCPoolMethod PoolingMethod, bool bAutoActivate) {
    return NULL;
}

UFXSystemComponent* UBpGameplayHelperLib::SpawnEmitterFxAgnostic(const UObject* WorldContextObject, UFXSystemAsset* Template, FVector Location, FRotator Rotation, FVector Scale, bool bAutoDestroy, EPSCPoolMethod PoolingMethod, bool bAutoActivate) {
    return NULL;
}

void UBpGameplayHelperLib::ShowLoadoutOnMeshes(FSavedLoadout Loadout, USkeletalMeshComponent* BodyMesh, USkeletalMeshComponent* HeadMesh, USkeletalMeshComponent* ArmorMesh, USkeletalMeshComponent* ItemMesh, UStaticMeshComponent* ItemMagMesh) {
}

bool UBpGameplayHelperLib::ShouldShowVersionOverlay() {
    return false;
}

bool UBpGameplayHelperLib::SetWeaponFOVPreset(EWeaponFOVPreset NewPreset) {
    return false;
}

void UBpGameplayHelperLib::SetWeaponFieldOfView(float InFieldOfView) {
}

void UBpGameplayHelperLib::SetVoiceType(EVoiceType InVoiceType) {
}

bool UBpGameplayHelperLib::SetUseVerticalFOV(bool bUseVertical) {
    return false;
}

bool UBpGameplayHelperLib::SetUseMeshpainting(bool bUseMeshPainting) {
    return false;
}

bool UBpGameplayHelperLib::SetUseCommandMenuForGamepad(bool bUsesCommandMenu) {
    return false;
}

bool UBpGameplayHelperLib::SetUIScaling(float Scale) {
    return false;
}

bool UBpGameplayHelperLib::SetSpeakerIntensity(float SpeakerIntensity) {
    return false;
}

bool UBpGameplayHelperLib::SetShowFPS(bool bShowFPS) {
    return false;
}

bool UBpGameplayHelperLib::SetShowControls(bool bShowControls) {
    return false;
}

bool UBpGameplayHelperLib::SetShellLifetime(float ShellLifeTime) {
    return false;
}

bool UBpGameplayHelperLib::SetSendMapStatistics(bool bSendMapStatistics) {
    return false;
}

bool UBpGameplayHelperLib::SetPublicLobbyCooldown(int32 Seconds) {
    return false;
}

bool UBpGameplayHelperLib::SetPreferredRegions(FGameplayTagContainer RegionsTagContainer) {
    return false;
}

bool UBpGameplayHelperLib::SetMouseSensitivity(float MouseSensitivity) {
    return false;
}

bool UBpGameplayHelperLib::SetMouseInverted(bool bInvertVertical, bool bInvertHorizontal) {
    return false;
}

bool UBpGameplayHelperLib::SetMicInputGain(float MicInputGain) {
    return false;
}

bool UBpGameplayHelperLib::SetLastConnectedServerIP(const FString& IP) {
    return false;
}

bool UBpGameplayHelperLib::SetHostRegion(FGameplayTag RegionTag) {
    return false;
}

bool UBpGameplayHelperLib::SetGyroVerticalLookSensitivity(float GyroVerticalLookSensitivity) {
    return false;
}

bool UBpGameplayHelperLib::SetGyroVerticalAimSensitivity(float GyroVerticalAimSensitivity) {
    return false;
}

bool UBpGameplayHelperLib::SetGyroInverted(bool bInvertGyroVertical, bool bInvertGyroHorizontal) {
    return false;
}

bool UBpGameplayHelperLib::SetGyroHorizontalLookSensitivity(float GyroHorizontalLookSensitivity) {
    return false;
}

bool UBpGameplayHelperLib::SetGyroHorizontalAimSensitivity(float GyroHorizontalAimSensitivity) {
    return false;
}

bool UBpGameplayHelperLib::SetGyroActiveMode(const FString& GyroActiveMode) {
    return false;
}

bool UBpGameplayHelperLib::SetGammaSetting(const float Gamma) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadSwitchBumpersTriggersLayout(bool bSwitchBumpersTriggers) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadRadialMenuUseLeftStick(bool UseLeftStick) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadRadialMenuConfirmationPreset(EGamepadConfirmationPreset NewPreset) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadMovementInnerDeadzone(float GamepadMovementInnerDeadzone) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadLookSensitivityVertical(float GamepadLookSensitivityVertical) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadLookSensitivitySpeedUp(float GamepadLookSensitivitySpeedUp) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadLookSensitivityHorizontal(float GamepadLookSensitivityHorizontal) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadLookInnerDeadzone(float GamepadLookInnerDeadzone) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadInvertTriggersLayout(bool bInvertTriggersLayout) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadInvertStickLayout(bool bInvertStickLayout) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadInverted(bool bInvertVertical, bool bInvertHorizontal) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadInvertButtonLayout(bool bInvertButtonLayout) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadAimSensitivityVertical(float GamepadAimSensitivityVertical) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadAimSensitivityHorizontal(float GamepadAimSensitivityHorizontal) {
    return false;
}

bool UBpGameplayHelperLib::SetGamepadAimAssistIntensity(const FString& AimAssistIntensity) {
    return false;
}

bool UBpGameplayHelperLib::SetFreelookSensitivity(float Sensitivity) {
    return false;
}

bool UBpGameplayHelperLib::SetFoV(float FOV) {
    return false;
}

bool UBpGameplayHelperLib::SetForceFeedbackIntensity(float ForceFeedbackIntensity) {
    return false;
}

bool UBpGameplayHelperLib::SetForceFeedbackEnabled(bool ForceFeedbackEnabled) {
    return false;
}

bool UBpGameplayHelperLib::SetFlashlightShadows(bool bFlashLightShadows) {
    return false;
}

bool UBpGameplayHelperLib::SetBounceLightEnabled(bool bBounceLightEnabled) {
    return false;
}

bool UBpGameplayHelperLib::SetAudioMixPreset(EAudioMixPreset NewPreset) {
    return false;
}

bool UBpGameplayHelperLib::SaveZoomADSSetting(bool bZoomADS) {
    return false;
}

bool UBpGameplayHelperLib::SaveWorldSpaceActionPrompts(bool bWorldSpaceActionPrompts) {
    return false;
}

bool UBpGameplayHelperLib::SaveVOIPVolume(float Volume) {
    return false;
}

bool UBpGameplayHelperLib::SaveUIVolume(float Volume) {
    return false;
}

bool UBpGameplayHelperLib::SaveTogglePS5Gyro(bool TogglePS5Gyro) {
    return false;
}

bool UBpGameplayHelperLib::SaveToggleADS(bool ToggleADS) {
    return false;
}

bool UBpGameplayHelperLib::SaveTeamViewSetting(bool bEnabled, int32 TeamViewFPS) {
    return false;
}

bool UBpGameplayHelperLib::SaveSwayHUD(bool bSwayHUD) {
    return false;
}

bool UBpGameplayHelperLib::SaveSubtitlesSpeed(float SubtitlesSpeed) {
    return false;
}

bool UBpGameplayHelperLib::SaveSubtitlesSize(ESubtitlesSize SubtitlesSize) {
    return false;
}

bool UBpGameplayHelperLib::SaveSubtitlesLocale(const FString& SubtitlesLocale) {
    return false;
}

bool UBpGameplayHelperLib::SaveSubtitlesEnabled(bool bEnableSubtitles) {
    return false;
}

bool UBpGameplayHelperLib::SaveSubtitlesBackgroundOpacity(float SubtitlesBackgroundOpacity) {
    return false;
}

bool UBpGameplayHelperLib::SaveStationQuickplay(bool bStationQuickplay) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowWeaponHUD(bool ShowWeaponHUD) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowTeamStatus(bool bShowTeamStatus) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowPlayerIconSetting(bool bShowPlayerIcon) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowMultiplayerNames(bool bShowMultiplayerNames) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowMagazineHUD(bool bShowMagazineHUD) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowHUDSetting(bool bShowHUD) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowHUD(bool bShowHUD) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowHesitationBarSetting(bool bShowHesitationBar) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowHealthIconSetting(bool bShowHealthIcons) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowCompass(bool bShowCompass) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowCommandContextHintSetting(bool bShowCommandContextHint) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowChat(bool bShowChat) {
    return false;
}

bool UBpGameplayHelperLib::SaveShowButtonPrompts(bool bShowButtonPrompts) {
    return false;
}

bool UBpGameplayHelperLib::SaveShotgunSettings(EShotgunReloadType ShotgunReloadType) {
    return false;
}

bool UBpGameplayHelperLib::SaveSFXVolume(float Volume) {
    return false;
}

bool UBpGameplayHelperLib::SaveSettings() {
    return false;
}

bool UBpGameplayHelperLib::SaveServersideChecksum(bool bServerSideChecksumEnabled) {
    return false;
}

bool UBpGameplayHelperLib::SaveSelectedAudioDevice(const FString& InAudioDevice) {
    return false;
}

bool UBpGameplayHelperLib::SaveScoreReadoutSetting(EScoreReadoutMode InScoreReadoutMode) {
    return false;
}

bool UBpGameplayHelperLib::SaveSafeZoneSettings(float SafeZoneX, float SafeZoneY) {
    return false;
}

bool UBpGameplayHelperLib::SaveReplayEnabled(bool bReplayEnabled) {
    return false;
}

bool UBpGameplayHelperLib::SaveQuickThrowScale(float QuickThrowScale) {
    return false;
}

bool UBpGameplayHelperLib::SavePS5AdaptiveFireTriggers(bool PS5AdaptiveFireTriggers) {
    return false;
}

bool UBpGameplayHelperLib::SavePS5AdaptiveAimTriggers(bool PS5AdaptiveAimTriggers) {
    return false;
}

bool UBpGameplayHelperLib::SavePiPResolutionScale(float ResolutionScale) {
    return false;
}

bool UBpGameplayHelperLib::SavePiPFPS(bool bEnabled, float FPS) {
    return false;
}

bool UBpGameplayHelperLib::SaveOptiwandViewMode(EOptiwandViewMode OptiwandViewMode) {
    return false;
}

bool UBpGameplayHelperLib::SaveMusicVolume(float Volume) {
    return false;
}

bool UBpGameplayHelperLib::SaveMirrorResolutionScale(float ResolutionScale) {
    return false;
}

bool UBpGameplayHelperLib::SaveMirrorReflectionEnabled(bool bEnabled) {
    return false;
}

bool UBpGameplayHelperLib::SaveMirrorEnabledOnlyInLobby(bool bEnabled) {
    return false;
}

bool UBpGameplayHelperLib::SaveMirrorDynamicShadowsEnabled(bool bShowDynamicShadows) {
    return false;
}

bool UBpGameplayHelperLib::SaveMirrorDecalsEnabled(bool bShowDecals) {
    return false;
}

bool UBpGameplayHelperLib::SaveMirrorAntiAliasEnabled(bool bShowAntiAlias) {
    return false;
}

bool UBpGameplayHelperLib::SaveMaxShellsInWorld(int32 NewMaxShells) {
    return false;
}

bool UBpGameplayHelperLib::SaveMasterVolume(float Volume) {
    return false;
}

bool UBpGameplayHelperLib::SaveLowReadyStyle(bool bUseHighReady) {
    return false;
}

bool UBpGameplayHelperLib::SaveLoadout(FSavedLoadout Loadout, const FString& LoadoutName) {
    return false;
}

void UBpGameplayHelperLib::SaveLicenseSave(ULicenseSave* LevelStats) {
}

bool UBpGameplayHelperLib::SaveKeybinds() {
    return false;
}

bool UBpGameplayHelperLib::SaveJoinModdedServers(bool bJoinModdedServers) {
    return false;
}

bool UBpGameplayHelperLib::SaveItemSelectionStyleSettings(EItemSelectionInterfaceType ItemSelectionInterface) {
    return false;
}

bool UBpGameplayHelperLib::SaveIconScale(float IconScale) {
    return false;
}

bool UBpGameplayHelperLib::SaveHUDSettings(bool bShowHUD, bool bCurvedHUD, bool bShowCompass, bool ShowWeaponHUD, bool bShowMagazineHUD, bool bShowChat, bool bSwayHUD, bool b2DReload, float IconScale, float QuickThrowScale, int32 FireModeDisplayOption, bool bShowMultiplayerNames, bool bShowButtonPrompts) {
    return false;
}

bool UBpGameplayHelperLib::SaveHotkeyHintSetting(bool bShowHotkeyHint) {
    return false;
}

bool UBpGameplayHelperLib::SaveHoldCrouch(bool HoldCrouch) {
    return false;
}

bool UBpGameplayHelperLib::SaveHitmarkerSfxEnabled(bool bHitmarkerSfxEnabled) {
    return false;
}

bool UBpGameplayHelperLib::SaveHighlightWeapons(bool bHighlightWeapons) {
    return false;
}

bool UBpGameplayHelperLib::SaveGrenadeSettings(EGrenadeThrowSettingType GrenadeThrowType) {
    return false;
}

bool UBpGameplayHelperLib::SaveFireModeDisplayOption(int32 FireModeDisplayOption) {
    return false;
}

bool UBpGameplayHelperLib::SaveEmptyMagReloadSettings(EEmptyMagReloadType EmptyMagReloadType) {
    return false;
}

bool UBpGameplayHelperLib::SaveDefaultSurfaceCommand(ESwatCommand DefaultCommand, int32 DefaultCommandIndex) {
    return false;
}

bool UBpGameplayHelperLib::SaveDefaultDoorUnlockedCommand(ESwatCommand DefaultDoorUnlockedCommand, int32 DefaultDoorUnlockedCommandIndex) {
    return false;
}

bool UBpGameplayHelperLib::SaveDefaultDoorUnknownCommand(ESwatCommand DefaultDoorUnknownCommand, int32 DefaultDoorUnknownCommandIndex) {
    return false;
}

bool UBpGameplayHelperLib::SaveDefaultDoorOpenCommand(ESwatCommand DefaultDoorOpenCommand, int32 DefaultDoorOpenCommandIndex) {
    return false;
}

bool UBpGameplayHelperLib::SaveDefaultDoorLockedCommand(ESwatCommand DefaultDoorLockedCommand, int32 DefaultDoorLockedCommandIndex) {
    return false;
}

bool UBpGameplayHelperLib::SaveDefaultCommandAsOption(int32 DefaultCommandOption, int32 DefaultDoorUnknownCommandOption, int32 DefaultDoorOpenCommandOption, int32 DefaultDoorLockedCommandOption, int32 DefaultDoorUnlockedCommandOption) {
    return false;
}

bool UBpGameplayHelperLib::SaveDefaultCommand(ESwatCommand DefaultCommand, ESwatCommand DefaultDoorUnknownCommand, ESwatCommand DefaultDoorOpenCommand, ESwatCommand DefaultDoorLockedCommand, ESwatCommand DefaultDoorUnlockedCommand) {
    return false;
}

bool UBpGameplayHelperLib::SaveDebugOverlayEnabled(bool bDebugOverlayEnabled) {
    return false;
}

bool UBpGameplayHelperLib::SaveCurvedHUD(bool bCurvedHUD) {
    return false;
}

bool UBpGameplayHelperLib::SaveCrossplayEnabled(bool bCrossplayEnabled) {
    return false;
}

bool UBpGameplayHelperLib::SaveControlScheme(bool UsingAlternateControls) {
    return false;
}

bool UBpGameplayHelperLib::SaveColorblindStrength(float ColorblindStrength) {
    return false;
}

bool UBpGameplayHelperLib::SaveColorblindMode(EColorVisionDeficiency ColorVisionDeficiency) {
    return false;
}

bool UBpGameplayHelperLib::SaveAllowModdedPlayers(bool bAllowModdedPlayers) {
    return false;
}

bool UBpGameplayHelperLib::Save2DReload(bool b2DReload) {
    return false;
}

bool UBpGameplayHelperLib::RequestGameplayTagFromString(const FString& InTagAsString, FGameplayTag& OutTag) {
    return false;
}

void UBpGameplayHelperLib::RequestDeckKeyboard() {
}

void UBpGameplayHelperLib::RemoveWidgetFromViewport(const FString& WidgetName) {
}

bool UBpGameplayHelperLib::ReloadSettings() {
    return false;
}

bool UBpGameplayHelperLib::RefillLoadoutOnPlayer(FSavedLoadout Loadout, AReadyOrNotCharacter* EquipPlayer, const FLoadoutEquipOptions& LoadoutEquipOptions) {
    return false;
}

void UBpGameplayHelperLib::PlayInterfaceSound(UWorld* WorldContext, EInterfaceSoundType SoundClass) {
}

bool UBpGameplayHelperLib::LoadZoomADSSetting(bool& bZoomADS) {
    return false;
}

bool UBpGameplayHelperLib::LoadWorldSpaceActionPrompts(bool& bWorldSpaceActionPrompts) {
    return false;
}

bool UBpGameplayHelperLib::LoadTogglePS5Gyro(bool& TogglePS5Gyro) {
    return false;
}

bool UBpGameplayHelperLib::LoadToggleADS(bool& ToggleADS) {
    return false;
}

bool UBpGameplayHelperLib::LoadTeamViewFPSSetting(bool& bEnabled, int32& TeamViewFPS) {
    return false;
}

bool UBpGameplayHelperLib::LoadSwayHUD(bool& bSwayHUD) {
    return false;
}

bool UBpGameplayHelperLib::LoadSubtitlesSpeed(float& SubtitlesSpeed) {
    return false;
}

bool UBpGameplayHelperLib::LoadSubtitlesSize(ESubtitlesSize& SubtitlesSize) {
    return false;
}

bool UBpGameplayHelperLib::LoadSubtitlesLocale(FString& SubtitlesLocale) {
    return false;
}

bool UBpGameplayHelperLib::LoadSubtitlesEnabled(bool& bEnableSubtitles) {
    return false;
}

bool UBpGameplayHelperLib::LoadSubtitlesBackgroundOpacity(float& SubtitlesBackgroundOpacity) {
    return false;
}

bool UBpGameplayHelperLib::LoadStationQuickplay(bool& bStationQuickplay) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowWeaponHUD(bool& ShowWeaponHUD) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowTeamStatus(bool& bShowTeamStatus) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowPlayerNamesSetting(bool& bShowPlayerNames) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowPlayerIconSetting(bool& bShowPlayerIcon) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowMultiplayerNames(bool& bShowMultiplayerNames) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowMagazineHUD(bool& bShowMagazineHUD) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowHUDSetting(bool& bShowHUD) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowHUD(bool& bShowHUD) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowHesitationBarSetting(bool& bShowHesitationBar) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowHealthIconSetting(bool& bShowHealthIcons) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowCompass(bool& bShowCompass) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowCommandContextHintSetting(bool& bShowCommandContextHint) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowChat(bool& bShowChat) {
    return false;
}

bool UBpGameplayHelperLib::LoadShowButtonPrompts(bool& bShowButtonPrompts) {
    return false;
}

bool UBpGameplayHelperLib::LoadShotgunSettings(EShotgunReloadType& ShotgunReloadType) {
    return false;
}

bool UBpGameplayHelperLib::LoadServersideChecksum(bool& bServerSideChecksumEnabled) {
    return false;
}

bool UBpGameplayHelperLib::LoadSelectedAudioDevice(FString& OutAudioDevice) {
    return false;
}

bool UBpGameplayHelperLib::LoadScoreReadoutSetting(EScoreReadoutMode& OutScoreReadoutMode) {
    return false;
}

bool UBpGameplayHelperLib::LoadSafeZoneSettings(float& SafeZoneX, float& SafeZoneY) {
    return false;
}

bool UBpGameplayHelperLib::LoadReplayEnabled(bool& bReplayEnabled) {
    return false;
}

bool UBpGameplayHelperLib::LoadQuickThrowScale(float& QuickThrowScale) {
    return false;
}

bool UBpGameplayHelperLib::LoadPS5AdaptiveFireTriggers(bool& PS5AdaptiveFireTriggers) {
    return false;
}

bool UBpGameplayHelperLib::LoadPS5AdaptiveAimTriggers(bool& PS5AdaptiveAimTriggers) {
    return false;
}

bool UBpGameplayHelperLib::LoadPiPResolutionScale(float& ResolutionScale) {
    return false;
}

bool UBpGameplayHelperLib::LoadPiPFPS(bool& bEnabled, float& FPS) {
    return false;
}

bool UBpGameplayHelperLib::LoadOptiwandViewMode(EOptiwandViewMode& OptiwandViewMode) {
    return false;
}

bool UBpGameplayHelperLib::LoadMirrorResolutionScale(float& ResolutionScale) {
    return false;
}

bool UBpGameplayHelperLib::LoadMirrorReflectionEnabled(bool& bEnabled) {
    return false;
}

bool UBpGameplayHelperLib::LoadMirrorEnabledOnlyInLobby(bool& bEnabled) {
    return false;
}

bool UBpGameplayHelperLib::LoadMirrorDynamicShadowsEnabled(bool& bShowDynamicShadows) {
    return false;
}

bool UBpGameplayHelperLib::LoadMirrorDecalsEnabled(bool& bShowDecals) {
    return false;
}

bool UBpGameplayHelperLib::LoadMirrorAntiAliasEnabled(bool& bShowAntiAlias) {
    return false;
}

bool UBpGameplayHelperLib::LoadMaxShellsInWorld(int32& MaxShells) {
    return false;
}

bool UBpGameplayHelperLib::LoadLowReadyStyle(bool& bUseHighReady) {
    return false;
}

bool UBpGameplayHelperLib::LoadLoadoutAndEquipPlayer(FSavedLoadout& Loadout, AReadyOrNotCharacter* EquipPlayer, const FString& LoadoutName) {
    return false;
}

bool UBpGameplayHelperLib::LoadLoadout(FSavedLoadout& Loadout, const FString& LoadoutName) {
    return false;
}

ULicenseSave* UBpGameplayHelperLib::LoadLicenseSave() {
    return NULL;
}

bool UBpGameplayHelperLib::LoadJoinModdedServers(bool& bJoinModdedServers) {
    return false;
}

bool UBpGameplayHelperLib::LoadItemSelectionStyleSettings(EItemSelectionInterfaceType& ItemSelectionInterface) {
    return false;
}

bool UBpGameplayHelperLib::LoadIconScale(float& IconScale) {
    return false;
}

bool UBpGameplayHelperLib::LoadHUDSettings(bool& bShowHUD, bool& bCurvedHUD, bool& bShowCompass, bool& bShowWeaponHUD, bool& bShowMagazineHUD, bool& bShowChat, bool& bSwayHUD, bool& b2DReload, float& IconScale, float& QuickThrowScale, int32& FireModeDisplayOption, bool& bShowPlayerNames, bool& bShowButtonPrompts) {
    return false;
}

bool UBpGameplayHelperLib::LoadHotkeyHintSetting(bool& bShowHotkeyHint) {
    return false;
}

bool UBpGameplayHelperLib::LoadHoldCrouch(bool& HoldCrouch) {
    return false;
}

bool UBpGameplayHelperLib::LoadHighlightWeapons(bool& bHighlightWeapons) {
    return false;
}

bool UBpGameplayHelperLib::LoadGrenadeSettings(EGrenadeThrowSettingType& GrenadeThrowType) {
    return false;
}

bool UBpGameplayHelperLib::LoadGammaSetting(float& Gamma) {
    return false;
}

bool UBpGameplayHelperLib::LoadFireModeDisplayOption(int32& FireModeDisplayOption) {
    return false;
}

bool UBpGameplayHelperLib::LoadEmptyMagReloadSettings(EEmptyMagReloadType& EmptyMagReloadType) {
    return false;
}

bool UBpGameplayHelperLib::LoadDefaultSurfaceCommand(ESwatCommand& DefaultCommand, int32& DefaultCommandIndex) {
    return false;
}

void UBpGameplayHelperLib::LoadDefaultLoadout(FSavedLoadout& OutLoadout, const FString& LoadoutName) {
}

bool UBpGameplayHelperLib::LoadDefaultDoorUnlockedCommand(ESwatCommand& DefaultDoorUnlockedCommand, int32& DefaultDoorUnlockedCommandIndex) {
    return false;
}

bool UBpGameplayHelperLib::LoadDefaultDoorUnknownCommand(ESwatCommand& DefaultDoorUnknownCommand, int32& DefaultDoorUnknownCommandIndex) {
    return false;
}

bool UBpGameplayHelperLib::LoadDefaultDoorOpenCommand(ESwatCommand& DefaultDoorOpenCommand, int32& DefaultDoorOpenCommandIndex) {
    return false;
}

bool UBpGameplayHelperLib::LoadDefaultDoorLockedCommand(ESwatCommand& DefaultDoorLockedCommand, int32& DefaultDoorLockedCommandIndex) {
    return false;
}

bool UBpGameplayHelperLib::LoadDefaultCommandsAsOption(int32& DefaultCommandOption, int32& DefaultDoorUnknownCommandOption, int32& DefaultDoorOpenCommandOption, int32& DefaultDoorLockedCommandOption, int32& DefaultDoorUnlockedCommandOption) {
    return false;
}

bool UBpGameplayHelperLib::LoadDefaultCommands(ESwatCommand& DefaultCommand, ESwatCommand& DefaultDoorUnknownCommand, ESwatCommand& DefaultDoorOpenCommand, ESwatCommand& DefaultDoorLockedCommand, ESwatCommand& DefaultDoorUnlockedCommand) {
    return false;
}

bool UBpGameplayHelperLib::LoadDebugOverlayEnabled(bool& bDebugOverlayEnabled) {
    return false;
}

void UBpGameplayHelperLib::LoadCustomizationLevels(UWorld* WorldContext) {
}

bool UBpGameplayHelperLib::LoadCurvedHUD(bool& bCurvedHUD) {
    return false;
}

bool UBpGameplayHelperLib::LoadCrossplayEnabled(bool& bCrossplayEnabled) {
    return false;
}

bool UBpGameplayHelperLib::LoadControlScheme(bool& UsingAlternateControls) {
    return false;
}

bool UBpGameplayHelperLib::LoadColorblindStrength(float& ColorblindStrength) {
    return false;
}

bool UBpGameplayHelperLib::LoadColorblindMode(EColorVisionDeficiency& ColorVisionDeficiency) {
    return false;
}

bool UBpGameplayHelperLib::LoadAllowModdedPlayers(bool& bAllowModdedPlayers) {
    return false;
}

bool UBpGameplayHelperLib::Load2DReload(bool& b2DReload) {
    return false;
}

bool UBpGameplayHelperLib::IsWidgetOfClassInViewport(UObject* WorldContextObject, TSubclassOf<UUserWidget> WidgetClass) {
    return false;
}

bool UBpGameplayHelperLib::IsSupporterOnlyBuild() {
    return false;
}

bool UBpGameplayHelperLib::IsStunTypeGasType(const EStunType StunType) {
    return false;
}

bool UBpGameplayHelperLib::IsSteamDeck() {
    return false;
}

bool UBpGameplayHelperLib::IsSinglePlayer(const UObject* WorldContextObject) {
    return false;
}

bool UBpGameplayHelperLib::IsShowHUDEnabled() {
    return false;
}

bool UBpGameplayHelperLib::IsShippingBuild() {
    return false;
}

bool UBpGameplayHelperLib::IsRunningAutomatedTests() {
    return false;
}

bool UBpGameplayHelperLib::IsRTXDMOBuild() {
    return false;
}

bool UBpGameplayHelperLib::IsPvPSupported(FLevelDataLookupTable LookupTable) {
    return false;
}

bool UBpGameplayHelperLib::IsPreMissionBriefingBeforeLoadout() {
    return false;
}

bool UBpGameplayHelperLib::IsOnDeckBigPicture() {
    return false;
}

bool UBpGameplayHelperLib::IsObjectiveTarget(AReadyOrNotCharacter* Target, AReadyOrNotCharacter* LocalPlayer) {
    return false;
}

bool UBpGameplayHelperLib::IsMultiplayer(const UObject* WorldContextObject) {
    return false;
}

bool UBpGameplayHelperLib::IsLobby(const UObject* WorldContextObject) {
    return false;
}

bool UBpGameplayHelperLib::IsLeadPlayer(const UObject* WorldContextObject) {
    return false;
}

bool UBpGameplayHelperLib::IsIronmanMode(const UObject* WorldContextObject) {
    return false;
}

bool UBpGameplayHelperLib::IsInPublicLobbyCooldown(float& SecondsRemaining) {
    return false;
}

bool UBpGameplayHelperLib::IsHelmetCompatible(TSubclassOf<ABaseItem> FacewearClass, TSubclassOf<ABaseItem> HelmetClass) {
    return false;
}

bool UBpGameplayHelperLib::IsFriendlyWithMe(AReadyOrNotGameState* GameState, ETeamType TeamType) {
    return false;
}

bool UBpGameplayHelperLib::IsFriendly(AReadyOrNotGameState* GameState, ETeamType TeamOne, ETeamType TeamTwo) {
    return false;
}

bool UBpGameplayHelperLib::IsEnemy(const UWorld* World, ETeamType TeamOne, ETeamType TeamTwo) {
    return false;
}

bool UBpGameplayHelperLib::IsEmptyItem(TSubclassOf<ABaseItem> ItemClass) {
    return false;
}

bool UBpGameplayHelperLib::IsEditorBuild() {
    return false;
}

bool UBpGameplayHelperLib::IsDMOPVPOnly() {
    return false;
}

bool UBpGameplayHelperLib::IsDMOMatchMake() {
    return false;
}

bool UBpGameplayHelperLib::IsDMOBuild() {
    return false;
}

bool UBpGameplayHelperLib::IsDLCLocked(TSubclassOf<ABaseItem> Item) {
    return false;
}

bool UBpGameplayHelperLib::IsCOOPSupported(FLevelDataLookupTable LookupTable) {
    return false;
}

bool UBpGameplayHelperLib::IsConsole(const UObject* WorldContextObject) {
    return false;
}

bool UBpGameplayHelperLib::IsCommanderMode(const UObject* WorldContextObject) {
    return false;
}

UPanelSlot* UBpGameplayHelperLib::InsertChildAt(UWidget* Parent, int32 Index, UWidget* Content) {
    return NULL;
}

bool UBpGameplayHelperLib::HasWidgetInViewport(const FString& WidgetName) {
    return false;
}

bool UBpGameplayHelperLib::HasLineOfSightLoc(UWorld* WorldContext, FVector A, FVector B, TArray<AActor*> IgnoredActors, TEnumAsByte<ECollisionChannel> CollisionChannel) {
    return false;
}

bool UBpGameplayHelperLib::HasLineOfSightExt(AActor* Observer, AActor* B, FHitResult& HitResult) {
    return false;
}

bool UBpGameplayHelperLib::HasLineOfSight(AActor* Observer, AActor* B) {
    return false;
}

// Add functionality
UWorld* UBpGameplayHelperLib::GetWorldStatic() {
#if WITH_EDITOR
    if (GEditor)
    {
        if (GEditor->PlayWorld) // PIE running
        {
            return GEditor->PlayWorld;
        }

        return GEditor->GetEditorWorldContext().World();
    }
#endif

    return nullptr;
}

UWorld* UBpGameplayHelperLib::GetWorldBP(APlayerController* PC) {
    return NULL;
}

TArray<UUserWidget*> UBpGameplayHelperLib::GetWidgetsFromViewport(const FString& WidgetName) {
    return TArray<UUserWidget*>();
}

FWidgetLookupData UBpGameplayHelperLib::GetWidgetDataFromLookupData(const FString& WidgetName, bool bWarnIfMissing) {
    return FWidgetLookupData{};
}

UWidgetsData* UBpGameplayHelperLib::GetWidgetData() {
    return NULL;
}

EWeaponFOVPreset UBpGameplayHelperLib::GetWeaponFOVPresetEnum(const FString& Preset) {
    return EWeaponFOVPreset::Default;
}

bool UBpGameplayHelperLib::GetWeaponFOVPreset(EWeaponFOVPreset& Preset) {
    return false;
}

bool UBpGameplayHelperLib::GetWeaponFieldOfView(float& FOV) {
    return false;
}

bool UBpGameplayHelperLib::GetVolumes(float& MasterVolume, float& UIVolume, float& SFXVolume, float& MusicVolume, float& VOIPVolume) {
    return false;
}

bool UBpGameplayHelperLib::GetVoiceType(EVoiceType& OutVoiceType) {
    return false;
}

bool UBpGameplayHelperLib::GetUseVerticalFOV(bool& bUsesVertical) {
    return false;
}

bool UBpGameplayHelperLib::GetUseMeshpainting(bool& bUseMeshPainting) {
    return false;
}

bool UBpGameplayHelperLib::GetUseCommandMenuForGamepad(bool& bUsesCommandMenu) {
    return false;
}

bool UBpGameplayHelperLib::GetUIScaling(float& Scale) {
    return false;
}

UDataTable* UBpGameplayHelperLib::GetTrapLookupDataTable() {
    return NULL;
}

UDataTable* UBpGameplayHelperLib::GetSuspectArmourDataTable() {
    return NULL;
}

EStunType UBpGameplayHelperLib::GetStunTypeFromGasType(const EGasType GasType) {
    return EStunType::ST_None;
}

UDataTable* UBpGameplayHelperLib::GetSpeechLookupDataTable(const FString& Speaker) {
    return NULL;
}

bool UBpGameplayHelperLib::GetSpeakerIntensity(float& SpeakerIntensity) {
    return false;
}

bool UBpGameplayHelperLib::GetShowOppositePlatformGraphicsOptions() {
    return false;
}

bool UBpGameplayHelperLib::GetShowFPS(bool& bShowFPS) {
    return false;
}

bool UBpGameplayHelperLib::GetShowControls(bool& bShowControls) {
    return false;
}

bool UBpGameplayHelperLib::GetShellLifetime(float& ShellLifeTime) {
    return false;
}

bool UBpGameplayHelperLib::GetSendMapStatistics(bool& bSendMapStatistics) {
    return false;
}

FString UBpGameplayHelperLib::GetSafeMapName(const FString& MapName) {
    return TEXT("");
}

UReadyOrNotGameInstance* UBpGameplayHelperLib::GetRONGameInstance() {
    return NULL;
}

UDataSingleton* UBpGameplayHelperLib::GetRoNData() {
    return NULL;
}

bool UBpGameplayHelperLib::GetRandomLoadingScreenTip(FText& Tip) {
    return false;
}

int32 UBpGameplayHelperLib::GetProjectVersionAsInt() {
    return 0;
}

FString UBpGameplayHelperLib::GetProjectVersion() {
    return TEXT("");
}

FString UBpGameplayHelperLib::GetProjectName() {
    return TEXT("");
}

bool UBpGameplayHelperLib::GetPreferredRegions(FGameplayTagContainer& RegionsTagContainer) {
    return false;
}

bool UBpGameplayHelperLib::GetPlayerDefaultLoadout(FSavedLoadout& OutLoadout) {
    return false;
}

UPenetrationData* UBpGameplayHelperLib::GetPenetrationData() {
    return NULL;
}

UDataTable* UBpGameplayHelperLib::GetPairedInteractionDataTable() {
    return NULL;
}

float UBpGameplayHelperLib::GetNotifyTimeForMontage(const UAnimMontage* AnimMontage, const FName& EventName) {
    return 0.0f;
}

UMusicData* UBpGameplayHelperLib::GetMusicData(UWorld* WorldContext) {
    return NULL;
}

UReadyOrNotMultiplayerProfile* UBpGameplayHelperLib::GetMultiplayerProfile(const FString& LoadSlotName) {
    return NULL;
}

UDataTable* UBpGameplayHelperLib::GetMoveStyleDataTable() {
    return NULL;
}

bool UBpGameplayHelperLib::GetMouseSensitivity(float& MouseSensitvity) {
    return false;
}

bool UBpGameplayHelperLib::GetMouseInverted(bool& bInvertVertical, bool& bInvertHorizontal) {
    return false;
}

bool UBpGameplayHelperLib::GetMicInputGain(float& MicInputGain) {
    return false;
}

AMapStatisticsSystem* UBpGameplayHelperLib::GetMapStatistics(UWorld* WorldContext) {
    return NULL;
}

FString UBpGameplayHelperLib::GetMapInternalID(const FString& MapName) {
    return TEXT("");
}

FLevelDataLookupTable UBpGameplayHelperLib::GetMapDetailsFromName(const FString& MapName) {
    return FLevelDataLookupTable{};
}

AReadyOrNotPlayerState* UBpGameplayHelperLib::GetLocalPlayerState(UWorld* World) {
    return NULL;
}

bool UBpGameplayHelperLib::GetLocalization(FString& Target) {
    return false;
}

bool UBpGameplayHelperLib::GetLoadoutNames(TArray<FString>& LoadoutNames) {
    return false;
}

UTexture2D* UBpGameplayHelperLib::GetLoadingScreenLevelImage(const FString& Level) {
    return NULL;
}

UReadyOrNotSaveGame* UBpGameplayHelperLib::GetLoadGameInstance(const FString& LoadSlotName) {
    return NULL;
}

TArray<UDataTable*> UBpGameplayHelperLib::GetLevelSpecificAIDataTables(const UObject* WorldContextObject) {
    return TArray<UDataTable*>();
}

TArray<FLevelDataLookupTable> UBpGameplayHelperLib::GetLevels() {
    return TArray<FLevelDataLookupTable>();
}

FLevelDataLookupTable UBpGameplayHelperLib::GetLevelData(UWorld* WorldContext) {
    return FLevelDataLookupTable{};
}

bool UBpGameplayHelperLib::GetLevelAssetData(const FString& LevelName, FAssetData& AssetData) {
    return false;
}

bool UBpGameplayHelperLib::GetLastConnectedServerIP(FString& IP) {
    return false;
}

UItemData* UBpGameplayHelperLib::GetItemData(UWorld* WorldContext) {
    return NULL;
}

UDataTable* UBpGameplayHelperLib::GetInputKeyGamepadIconLookupDataTable() {
    return NULL;
}

UHumanCharacterHUD_V2* UBpGameplayHelperLib::GetHUDWidget() {
    return NULL;
}

bool UBpGameplayHelperLib::GetHostRegion(FGameplayTag& RegionTag) {
    return false;
}

bool UBpGameplayHelperLib::GetHitmarkerSfxEnabled(bool& bHitmarkerSfxEnabled) {
    return false;
}

bool UBpGameplayHelperLib::GetGyroVerticalLookSensitivity(float& GyroVerticalLookSensitivity) {
    return false;
}

bool UBpGameplayHelperLib::GetGyroVerticalAimSensitivity(float& GyroVerticalAimSensitivity) {
    return false;
}

bool UBpGameplayHelperLib::GetGyroInverted(bool& bInvertGyroVertical, bool& bInvertGyroHorizontal) {
    return false;
}

bool UBpGameplayHelperLib::GetGyroHorizontalLookSensitivity(float& GyroHorizontalLookSensitivity) {
    return false;
}

bool UBpGameplayHelperLib::GetGyroHorizontalAimSensitivity(float& GyroHorizontalAimSensitivity) {
    return false;
}

bool UBpGameplayHelperLib::GetGyroActiveMode(FString& GyroActiveMode) {
    return false;
}

void UBpGameplayHelperLib::GetGameplayTagChildrenAsContainer(const FGameplayTag InTag, FGameplayTagContainer& OutTagContainer) {
}

bool UBpGameplayHelperLib::GetGamepadSwitchBumpersTriggersLayout(bool& bSwitchBumpersTriggers) {
    return false;
}

bool UBpGameplayHelperLib::GetGamepadRadialMenuUseLeftStick(bool& UseLeftStick) {
    return false;
}

EGamepadConfirmationPreset UBpGameplayHelperLib::GetGamepadRadialMenuConfirmationPresetEnum(const FString& Preset) {
    return EGamepadConfirmationPreset::Bumper;
}

bool UBpGameplayHelperLib::GetGamepadRadialMenuConfirmationPreset(EGamepadConfirmationPreset& Preset) {
    return false;
}

bool UBpGameplayHelperLib::GetGamepadMovementInnerDeadzone(float& GamepadMovementInnerDeadzone) {
    return false;
}

bool UBpGameplayHelperLib::GetGamepadLookSensitivityVertical(float& GamepadLookSensitivityVertical) {
    return false;
}

bool UBpGameplayHelperLib::GetGamepadLookSensitivitySpeedUp(float& GamepadLookSensitivitySpeedUp) {
    return false;
}

bool UBpGameplayHelperLib::GetGamepadLookSensitivityHorizontal(float& GamepadLookSensitivityHorizontal) {
    return false;
}

bool UBpGameplayHelperLib::GetGamepadLookInnerDeadzone(float& GamepadLookInnerDeadzone) {
    return false;
}

bool UBpGameplayHelperLib::GetGamepadInvertTriggersLayout(bool& bInvertTriggersLayout) {
    return false;
}

bool UBpGameplayHelperLib::GetGamepadInvertStickLayout(bool& bInvertStickLayout) {
    return false;
}

bool UBpGameplayHelperLib::GetGamepadInverted(bool& bInvertVertical, bool& bInvertHorizontal) {
    return false;
}

bool UBpGameplayHelperLib::GetGamepadInvertButtonLayout(bool& bInvertButtonLayout) {
    return false;
}

UDataTable* UBpGameplayHelperLib::GetGamepadHoldTimesDataTable() {
    return NULL;
}

bool UBpGameplayHelperLib::GetGamepadAimSensitivityVertical(float& GamepadAimSensitivityVertical) {
    return false;
}

bool UBpGameplayHelperLib::GetGamepadAimSensitivityHorizontal(float& GamepadAimSensitivityHorizontal) {
    return false;
}

bool UBpGameplayHelperLib::GetGamepadAimAssistIntensity(FString& AimAssistIntensity) {
    return false;
}

UDataTable* UBpGameplayHelperLib::GetGameModeSettingsLookupDataTable() {
    return NULL;
}

UReadyOrNotGameInstance* UBpGameplayHelperLib::GetGameInstance(UWorld* WorldContext) {
    return NULL;
}

FString UBpGameplayHelperLib::GetFriendlyModeFromECoopMode(const ECOOPMode InCoopMode) {
    return TEXT("");
}

void UBpGameplayHelperLib::GetFriendlyMapAndModeFromName(const FString& InUrl, FString& OutInternalMapName, FString& OutFriendlyMap, FString& OutFriendlyMode) {
}

bool UBpGameplayHelperLib::GetFreelookSensitivity(float& Sensitivity) {
    return false;
}

bool UBpGameplayHelperLib::GetFoV(float& FOV) {
    return false;
}

bool UBpGameplayHelperLib::GetForceFeedbackIntensity(float& ForceFeedbackIntensity) {
    return false;
}

bool UBpGameplayHelperLib::GetForceFeedbackEnabled(bool& ForceFeedbackEnabled) {
    return false;
}

bool UBpGameplayHelperLib::GetFlashlightShadows(bool& bFlashLightShadows) {
    return false;
}

UUserWidget* UBpGameplayHelperLib::GetFirstWidgetFromViewport(const FString& WidgetName) {
    return NULL;
}

APlayerCharacter* UBpGameplayHelperLib::GetFirstAlivePlayerControlledCharacter(UWorld* WorldContext) {
    return NULL;
}

UDataTable* UBpGameplayHelperLib::GetDoorLookupDataTable() {
    return NULL;
}

ETeamType UBpGameplayHelperLib::GetDMOTeamType() {
    return ETeamType::TT_NONE;
}

FString UBpGameplayHelperLib::GetDMOGameMode() {
    return TEXT("");
}

FString UBpGameplayHelperLib::GetDMOAddress() {
    return TEXT("");
}

float UBpGameplayHelperLib::GetDistanceBetweenActors2D(AActor* Actor1, AActor* Actor2) {
    return 0.0f;
}

float UBpGameplayHelperLib::GetDistanceBetweenActors(AActor* Actor1, AActor* Actor2) {
    return 0.0f;
}

FString UBpGameplayHelperLib::GetDialoguePath(const FString& Character, const FString& bark) {
    return TEXT("");
}

UReadyOrNotProfile* UBpGameplayHelperLib::GetCurrentProfile(UWorld* WorldContext) {
    return NULL;
}

ECOOPMode UBpGameplayHelperLib::GetCoopModeFromModeName(const FString& InCoopName) {
    return ECOOPMode::CM_None;
}

UDataTable* UBpGameplayHelperLib::GetConversationLookupDataTable() {
    return NULL;
}

ASuspectCharacter* UBpGameplayHelperLib::GetClosestActiveSuspect(const FVector& Location, float Distance, bool bMustHaveTarget) {
    return NULL;
}

ACivilianCharacter* UBpGameplayHelperLib::GetClosestActiveCivilian(const FVector& Location, float Distance, bool bMustHaveTarget) {
    return NULL;
}

UDataTable* UBpGameplayHelperLib::GetCharacterLookOverrideDataTable() {
    return NULL;
}

UCampaignData* UBpGameplayHelperLib::GetCampaignData() {
    return NULL;
}

FString UBpGameplayHelperLib::GetBuildTime() {
    return TEXT("");
}

FString UBpGameplayHelperLib::GetBuildDate() {
    return TEXT("");
}

bool UBpGameplayHelperLib::GetBounceLightEnabled(bool& bBounceLightEnabled) {
    return false;
}

EAudioMixPreset UBpGameplayHelperLib::GetAudioMixPresetEnum(const FString& Preset) {
    return EAudioMixPreset::Stereo;
}

bool UBpGameplayHelperLib::GetAudioMixPreset(EAudioMixPreset& Preset) {
    return false;
}

int32 UBpGameplayHelperLib::GetAttachmentPointsRemaining(FSavedLoadout Loadout) {
    return 0;
}

UDataTable* UBpGameplayHelperLib::GetAnimatedIconLookupDataTable() {
    return NULL;
}

FAnimatedIcon UBpGameplayHelperLib::GetAnimatedIconFromTable(FName RowName, bool& bSuccess) {
    return FAnimatedIcon{};
}

UDataTable* UBpGameplayHelperLib::GetAmmoLookupDataTable() {
    return NULL;
}

bool UBpGameplayHelperLib::GetAllDifficultyNames(TArray<FGameplayTag>& OutTags) {
    return false;
}

UDataTable* UBpGameplayHelperLib::GetAILookupDataTable() {
    return NULL;
}

FString UBpGameplayHelperLib::GetAdditionalBugReportInformation(APlayerController* PC) {
    return TEXT("");
}

bool UBpGameplayHelperLib::FindPositionAwayFromSwat(ACyberneticCharacter* Character, FVector StartingLocation, FVector& OutLocation, float Radius, TSubclassOf<UNavigationQueryFilter> NavFilter, bool bForce) {
    return false;
}

APlayerCharacter* UBpGameplayHelperLib::FindClosestDeadGuyInRadius(FVector Origin, AActor* Causer, float Radius, bool bIncludeUnconscious) {
    return NULL;
}

bool UBpGameplayHelperLib::EquipLoadoutOnPlayer(FSavedLoadout Loadout, AReadyOrNotCharacter* EquipPlayer, FLoadoutEquipOptions LoadoutEquipOptions) {
    return false;
}

void UBpGameplayHelperLib::EnableInteractionForController(AActor* InInteractableActor, APlayerController* InPlayerCharacter) {
}

void UBpGameplayHelperLib::EnableInteractionFor(AActor* InInteractableActor, APlayerCharacter* InPlayerCharacter) {
}

void UBpGameplayHelperLib::EnableInteractionCompForController(UInteractableComponent* InteractableComponent, APlayerController* InPlayerController) {
}

void UBpGameplayHelperLib::DisableInteractionForController(AActor* InInteractableActor, APlayerController* InPlayerCharacter) {
}

void UBpGameplayHelperLib::DisableInteractionFor(AActor* InInteractableActor, APlayerCharacter* InPlayerCharacter) {
}

void UBpGameplayHelperLib::DisableInteractionCompForController(UInteractableComponent* InteractableComponent, APlayerController* InPlayerController) {
}

void UBpGameplayHelperLib::DeleteLoadout(const FString& LoadoutName) {
}

EItemType UBpGameplayHelperLib::ConvertWeaponTypeToItemType(EWeaponType WeaponType) {
    return EItemType::IT_None;
}

FVector2D UBpGameplayHelperLib::ConvertSquareVectorToCircle(FVector2D SquareVector) {
    return FVector2D{};
}

EWeaponType UBpGameplayHelperLib::ConvertItemTypeToWeaponType(EItemType ItemType) {
    return EWeaponType::WT_None;
}

float UBpGameplayHelperLib::ConvertFovToVertical(const UObject* WorldContextObject, float FOV) {
    return 0.0f;
}

float UBpGameplayHelperLib::ConvertFovToReferenceVertical(float FOV) {
    return 0.0f;
}

float UBpGameplayHelperLib::ConvertFovToReferenceHorizontal(float FOV) {
    return 0.0f;
}

float UBpGameplayHelperLib::ConvertFovToHorizontal(const UObject* WorldContextObject, float FOV) {
    return 0.0f;
}

FString UBpGameplayHelperLib::ConvertFloatToStringMinutes_Detail(float Val) {
    return TEXT("");
}

FString UBpGameplayHelperLib::ConvertFloatToStringMinutes(float Val) {
    return TEXT("");
}

FString UBpGameplayHelperLib::ConvertDegreeIntoLetter(float Degrees) {
    return TEXT("");
}

void UBpGameplayHelperLib::ChangeLocalization(const FString& Target) {
}

FRadialDamageEvent UBpGameplayHelperLib::CastToRadialDamageEvent(FDamageEvent DamageEvent, EStructureCastPathway& Branches) {
    return FRadialDamageEvent{};
}

FPointDamageEvent UBpGameplayHelperLib::CastToPointDamageEvent(FDamageEvent DamageEvent, EStructureCastPathway& Branches) {
    return FPointDamageEvent{};
}

void UBpGameplayHelperLib::AttachMagazinesToWeapon(TSubclassOf<ABaseMagazineWeapon> WeaponClass, ABaseMagazineWeapon* Weapon) {
}

void UBpGameplayHelperLib::Array_Sort(const TArray<int32>& TargetArray, bool bAscendingOrder, FName VariableName) {
}

bool UBpGameplayHelperLib::ApplyRadialDamageWithSecondTrace(const UObject* WorldContextObject, float SecondTraceDistance, float SecondTraceRadiusFactor, float BaseDamage, float MinimumDamage, const FVector& Origin, float DamageInnerRadius, float DamageOuterRadius, float DamageFalloff, TSubclassOf<UDamageType> DamageTypeClass, const TArray<AActor*>& IgnoreActors, AActor* DamageCauser, AController* InstigatedByController, TEnumAsByte<ECollisionChannel> DamagePreventionChannel) {
    return false;
}

void UBpGameplayHelperLib::AddDefaultItemsToPlayer(AReadyOrNotCharacter* Player) {
}

bool UBpGameplayHelperLib::ActorHasAnyTag(const AActor* InActor, const TArray<FName>& InTags) {
    return false;
}


