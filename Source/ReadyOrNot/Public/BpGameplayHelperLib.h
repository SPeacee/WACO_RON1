#pragma once
#include "CoreMinimal.h"
//#include "AssetData.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Engine/DamageEvents.h"
#include "Engine/EngineTypes.h"
#include "Engine/EngineTypes.h"
#include "Particles/WorldPSCPool.h"
#include "Engine/HitResult.h"
#include "Engine/DamageEvents.h"
#include "Engine/DamageEvents.h"
#include "GameplayTagContainer.h"
#include "GameplayTagContainer.h"
#include "Rendering/RenderingCommon.h"
#include "AnimatedIcon.h"
#include "EAudioMixPreset.h"
#include "ECOOPMode.h"
#include "EEmptyMagReloadType.h"
#include "EGamepadConfirmationPreset.h"
#include "EGasType.h"
#include "EGrenadeThrowSettingType.h"
#include "EInterfaceSoundType.h"
#include "EItemSelectionInterfaceType.h"
#include "EItemType.h"
#include "EOptiwandViewMode.h"
#include "EScoreReadoutMode.h"
#include "EShotgunReloadType.h"
#include "EStructureCastPathway.h"
#include "EStunType.h"
#include "ESubtitlesSize.h"
#include "ESwatCommand.h"
#include "ETeamType.h"
#include "EVoiceType.h"
#include "EWeaponFOVPreset.h"
#include "EWeaponType.h"
#include "LevelDataLookupTable.h"
#include "LoadoutEquipOptions.h"
#include "SavedLoadout.h"
#include "Templates/SubclassOf.h"
#include "WidgetLookupData.h"
#include "BpGameplayHelperLib.generated.h"

class AActor;
class ABaseItem;
class ABaseMagazineWeapon;
class ACivilianCharacter;
class AController;
class ACyberneticCharacter;
class AMapStatisticsSystem;
class APlayerCharacter;
class APlayerController;
class AReadyOrNotCharacter;
class AReadyOrNotGameState;
class AReadyOrNotPlayerState;
class ASuspectCharacter;
class UAnimMontage;
class UCampaignData;
class UDamageType;
class UDataSingleton;
class UDataTable;
class UFXSystemAsset;
class UFXSystemComponent;
class UHumanCharacterHUD_V2;
class UInteractableComponent;
class UItemData;
class ULicenseSave;
class UMusicData;
class UNavigationQueryFilter;
class UObject;
class UPanelSlot;
class UPenetrationData;
class UReadyOrNotGameInstance;
class UReadyOrNotMultiplayerProfile;
class UReadyOrNotProfile;
class UReadyOrNotSaveGame;
class USceneComponent;
class USkeletalMeshComponent;
class UStaticMeshComponent;
class UTexture2D;
class UUserWidget;
class UWidget;
class UWidgetsData;
class UWorld;

UCLASS(Blueprintable)
class READYORNOT_API UBpGameplayHelperLib : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UBpGameplayHelperLib();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void UpdateInteractableComponentsWorldSpaceActionPrompts(const UObject* WorldContextObject, bool bEnableWorldSpaceActionPrompts);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static void UnloadCustomizationLevels(UWorld* WorldContext);
    
    UFUNCTION(BlueprintCallable)
    static void TryToggleCameraMesh(const AReadyOrNotCharacter* Character, bool bShow);
    
    UFUNCTION(BlueprintCallable)
    static void ToggleShowOppositePlatformGraphicsOptions();
    
    UFUNCTION(BlueprintCallable)
    static void ToggleGrenadeDrawDebug();
    
    UFUNCTION(BlueprintCallable)
    static void ToggleFriendlyNameplates();
    
    UFUNCTION(BlueprintCallable)
    static UFXSystemComponent* SpawnEmitterFxAgnosticAttached(UFXSystemAsset* Template, USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, FRotator Rotation, FVector Scale, TEnumAsByte<EAttachLocation::Type> LocationType, bool bAutoDestroy, EPSCPoolMethod PoolingMethod, bool bAutoActivate);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UFXSystemComponent* SpawnEmitterFxAgnostic(const UObject* WorldContextObject, UFXSystemAsset* Template, FVector Location, FRotator Rotation, FVector Scale, bool bAutoDestroy, EPSCPoolMethod PoolingMethod, bool bAutoActivate);
    
    UFUNCTION(BlueprintCallable)
    void ShowLoadoutOnMeshes(FSavedLoadout Loadout, USkeletalMeshComponent* BodyMesh, USkeletalMeshComponent* HeadMesh, USkeletalMeshComponent* ArmorMesh, USkeletalMeshComponent* ItemMesh, UStaticMeshComponent* ItemMagMesh);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ShouldShowVersionOverlay();
    
    UFUNCTION(BlueprintCallable)
    static bool SetWeaponFOVPreset(EWeaponFOVPreset NewPreset);
    
    UFUNCTION(BlueprintCallable)
    static void SetWeaponFieldOfView(float InFieldOfView);
    
    UFUNCTION(BlueprintCallable)
    static void SetVoiceType(EVoiceType InVoiceType);
    
    UFUNCTION(BlueprintCallable)
    static bool SetUseVerticalFOV(bool bUseVertical);
    
    UFUNCTION(BlueprintCallable)
    static bool SetUseMeshpainting(bool bUseMeshPainting);
    
    UFUNCTION(BlueprintCallable)
    static bool SetUseCommandMenuForGamepad(bool bUsesCommandMenu);
    
    UFUNCTION(BlueprintCallable)
    static bool SetUIScaling(float Scale);
    
    UFUNCTION(BlueprintCallable)
    static bool SetSpeakerIntensity(float SpeakerIntensity);
    
    UFUNCTION(BlueprintCallable)
    static bool SetShowFPS(bool bShowFPS);
    
    UFUNCTION(BlueprintCallable)
    static bool SetShowControls(bool bShowControls);
    
    UFUNCTION(BlueprintCallable)
    static bool SetShellLifetime(float ShellLifeTime);
    
    UFUNCTION(BlueprintCallable)
    static bool SetSendMapStatistics(bool bSendMapStatistics);
    
    UFUNCTION(BlueprintCallable)
    static bool SetPublicLobbyCooldown(int32 Seconds);
    
    UFUNCTION(BlueprintCallable)
    static bool SetPreferredRegions(FGameplayTagContainer RegionsTagContainer);
    
    UFUNCTION(BlueprintCallable)
    static bool SetMouseSensitivity(float MouseSensitivity);
    
    UFUNCTION(BlueprintCallable)
    static bool SetMouseInverted(bool bInvertVertical, bool bInvertHorizontal);
    
    UFUNCTION(BlueprintCallable)
    static bool SetMicInputGain(float MicInputGain);
    
    UFUNCTION(BlueprintCallable)
    static bool SetLastConnectedServerIP(const FString& IP);
    
    UFUNCTION(BlueprintCallable)
    static bool SetHostRegion(FGameplayTag RegionTag);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGyroVerticalLookSensitivity(float GyroVerticalLookSensitivity);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGyroVerticalAimSensitivity(float GyroVerticalAimSensitivity);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGyroInverted(bool bInvertGyroVertical, bool bInvertGyroHorizontal);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGyroHorizontalLookSensitivity(float GyroHorizontalLookSensitivity);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGyroHorizontalAimSensitivity(float GyroHorizontalAimSensitivity);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGyroActiveMode(const FString& GyroActiveMode);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGammaSetting(const float Gamma);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadSwitchBumpersTriggersLayout(bool bSwitchBumpersTriggers);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadRadialMenuUseLeftStick(bool UseLeftStick);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadRadialMenuConfirmationPreset(EGamepadConfirmationPreset NewPreset);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadMovementInnerDeadzone(float GamepadMovementInnerDeadzone);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadLookSensitivityVertical(float GamepadLookSensitivityVertical);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadLookSensitivitySpeedUp(float GamepadLookSensitivitySpeedUp);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadLookSensitivityHorizontal(float GamepadLookSensitivityHorizontal);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadLookInnerDeadzone(float GamepadLookInnerDeadzone);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadInvertTriggersLayout(bool bInvertTriggersLayout);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadInvertStickLayout(bool bInvertStickLayout);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadInverted(bool bInvertVertical, bool bInvertHorizontal);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadInvertButtonLayout(bool bInvertButtonLayout);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadAimSensitivityVertical(float GamepadAimSensitivityVertical);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadAimSensitivityHorizontal(float GamepadAimSensitivityHorizontal);
    
    UFUNCTION(BlueprintCallable)
    static bool SetGamepadAimAssistIntensity(const FString& AimAssistIntensity);
    
    UFUNCTION(BlueprintCallable)
    static bool SetFreelookSensitivity(float Sensitivity);
    
    UFUNCTION(BlueprintCallable)
    static bool SetFoV(float FOV);
    
    UFUNCTION(BlueprintCallable)
    static bool SetForceFeedbackIntensity(float ForceFeedbackIntensity);
    
    UFUNCTION(BlueprintCallable)
    static bool SetForceFeedbackEnabled(bool ForceFeedbackEnabled);
    
    UFUNCTION(BlueprintCallable)
    static bool SetFlashlightShadows(bool bFlashLightShadows);
    
    UFUNCTION(BlueprintCallable)
    static bool SetBounceLightEnabled(bool bBounceLightEnabled);
    
    UFUNCTION(BlueprintCallable)
    static bool SetAudioMixPreset(EAudioMixPreset NewPreset);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveZoomADSSetting(bool bZoomADS);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveWorldSpaceActionPrompts(bool bWorldSpaceActionPrompts);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveVOIPVolume(float Volume);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveUIVolume(float Volume);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveTogglePS5Gyro(bool TogglePS5Gyro);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveToggleADS(bool ToggleADS);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveTeamViewSetting(bool bEnabled, int32 TeamViewFPS);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveSwayHUD(bool bSwayHUD);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveSubtitlesSpeed(float SubtitlesSpeed);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveSubtitlesSize(ESubtitlesSize SubtitlesSize);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveSubtitlesLocale(const FString& SubtitlesLocale);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveSubtitlesEnabled(bool bEnableSubtitles);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveSubtitlesBackgroundOpacity(float SubtitlesBackgroundOpacity);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveStationQuickplay(bool bStationQuickplay);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowWeaponHUD(bool ShowWeaponHUD);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowTeamStatus(bool bShowTeamStatus);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowPlayerIconSetting(bool bShowPlayerIcon);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowMultiplayerNames(bool bShowMultiplayerNames);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowMagazineHUD(bool bShowMagazineHUD);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowHUDSetting(bool bShowHUD);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowHUD(bool bShowHUD);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowHesitationBarSetting(bool bShowHesitationBar);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowHealthIconSetting(bool bShowHealthIcons);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowCompass(bool bShowCompass);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowCommandContextHintSetting(bool bShowCommandContextHint);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowChat(bool bShowChat);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShowButtonPrompts(bool bShowButtonPrompts);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveShotgunSettings(EShotgunReloadType ShotgunReloadType);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveSFXVolume(float Volume);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveSettings();
    
    UFUNCTION(BlueprintCallable)
    static bool SaveServersideChecksum(bool bServerSideChecksumEnabled);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveSelectedAudioDevice(const FString& InAudioDevice);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveScoreReadoutSetting(EScoreReadoutMode InScoreReadoutMode);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveSafeZoneSettings(float SafeZoneX, float SafeZoneY);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveReplayEnabled(bool bReplayEnabled);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveQuickThrowScale(float QuickThrowScale);
    
    UFUNCTION(BlueprintCallable)
    static bool SavePS5AdaptiveFireTriggers(bool PS5AdaptiveFireTriggers);
    
    UFUNCTION(BlueprintCallable)
    static bool SavePS5AdaptiveAimTriggers(bool PS5AdaptiveAimTriggers);
    
    UFUNCTION(BlueprintCallable)
    static bool SavePiPResolutionScale(float ResolutionScale);
    
    UFUNCTION(BlueprintCallable)
    static bool SavePiPFPS(bool bEnabled, float FPS);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveOptiwandViewMode(EOptiwandViewMode OptiwandViewMode);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveMusicVolume(float Volume);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveMirrorResolutionScale(float ResolutionScale);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveMirrorReflectionEnabled(bool bEnabled);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveMirrorEnabledOnlyInLobby(bool bEnabled);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveMirrorDynamicShadowsEnabled(bool bShowDynamicShadows);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveMirrorDecalsEnabled(bool bShowDecals);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveMirrorAntiAliasEnabled(bool bShowAntiAlias);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveMaxShellsInWorld(int32 NewMaxShells);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveMasterVolume(float Volume);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveLowReadyStyle(bool bUseHighReady);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveLoadout(FSavedLoadout Loadout, const FString& LoadoutName);
    
    UFUNCTION(BlueprintCallable)
    static void SaveLicenseSave(ULicenseSave* LevelStats);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveKeybinds();
    
    UFUNCTION(BlueprintCallable)
    static bool SaveJoinModdedServers(bool bJoinModdedServers);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveItemSelectionStyleSettings(EItemSelectionInterfaceType ItemSelectionInterface);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveIconScale(float IconScale);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveHUDSettings(bool bShowHUD, bool bCurvedHUD, bool bShowCompass, bool ShowWeaponHUD, bool bShowMagazineHUD, bool bShowChat, bool bSwayHUD, bool b2DReload, float IconScale, float QuickThrowScale, int32 FireModeDisplayOption, bool bShowMultiplayerNames, bool bShowButtonPrompts);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveHotkeyHintSetting(bool bShowHotkeyHint);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveHoldCrouch(bool HoldCrouch);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveHitmarkerSfxEnabled(bool bHitmarkerSfxEnabled);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveHighlightWeapons(bool bHighlightWeapons);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveGrenadeSettings(EGrenadeThrowSettingType GrenadeThrowType);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveFireModeDisplayOption(int32 FireModeDisplayOption);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveEmptyMagReloadSettings(EEmptyMagReloadType EmptyMagReloadType);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveDefaultSurfaceCommand(ESwatCommand DefaultCommand, int32 DefaultCommandIndex);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveDefaultDoorUnlockedCommand(ESwatCommand DefaultDoorUnlockedCommand, int32 DefaultDoorUnlockedCommandIndex);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveDefaultDoorUnknownCommand(ESwatCommand DefaultDoorUnknownCommand, int32 DefaultDoorUnknownCommandIndex);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveDefaultDoorOpenCommand(ESwatCommand DefaultDoorOpenCommand, int32 DefaultDoorOpenCommandIndex);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveDefaultDoorLockedCommand(ESwatCommand DefaultDoorLockedCommand, int32 DefaultDoorLockedCommandIndex);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveDefaultCommandAsOption(int32 DefaultCommandOption, int32 DefaultDoorUnknownCommandOption, int32 DefaultDoorOpenCommandOption, int32 DefaultDoorLockedCommandOption, int32 DefaultDoorUnlockedCommandOption);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveDefaultCommand(ESwatCommand DefaultCommand, ESwatCommand DefaultDoorUnknownCommand, ESwatCommand DefaultDoorOpenCommand, ESwatCommand DefaultDoorLockedCommand, ESwatCommand DefaultDoorUnlockedCommand);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveDebugOverlayEnabled(bool bDebugOverlayEnabled);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveCurvedHUD(bool bCurvedHUD);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveCrossplayEnabled(bool bCrossplayEnabled);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveControlScheme(bool UsingAlternateControls);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveColorblindStrength(float ColorblindStrength);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveColorblindMode(EColorVisionDeficiency ColorVisionDeficiency);
    
    UFUNCTION(BlueprintCallable)
    static bool SaveAllowModdedPlayers(bool bAllowModdedPlayers);
    
    UFUNCTION(BlueprintCallable)
    static bool Save2DReload(bool b2DReload);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool RequestGameplayTagFromString(const FString& InTagAsString, FGameplayTag& OutTag);
    
    UFUNCTION(BlueprintCallable)
    static void RequestDeckKeyboard();
    
    UFUNCTION(BlueprintCallable)
    static void RemoveWidgetFromViewport(const FString& WidgetName);
    
    UFUNCTION(BlueprintCallable)
    static bool ReloadSettings();
    
    UFUNCTION(BlueprintCallable)
    static bool RefillLoadoutOnPlayer(FSavedLoadout Loadout, AReadyOrNotCharacter* EquipPlayer, const FLoadoutEquipOptions& LoadoutEquipOptions);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static void PlayInterfaceSound(UWorld* WorldContext, EInterfaceSoundType SoundClass);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadZoomADSSetting(bool& bZoomADS);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadWorldSpaceActionPrompts(bool& bWorldSpaceActionPrompts);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadTogglePS5Gyro(bool& TogglePS5Gyro);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadToggleADS(bool& ToggleADS);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadTeamViewFPSSetting(bool& bEnabled, int32& TeamViewFPS);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadSwayHUD(bool& bSwayHUD);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadSubtitlesSpeed(float& SubtitlesSpeed);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadSubtitlesSize(ESubtitlesSize& SubtitlesSize);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadSubtitlesLocale(FString& SubtitlesLocale);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadSubtitlesEnabled(bool& bEnableSubtitles);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadSubtitlesBackgroundOpacity(float& SubtitlesBackgroundOpacity);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadStationQuickplay(bool& bStationQuickplay);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowWeaponHUD(bool& ShowWeaponHUD);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowTeamStatus(bool& bShowTeamStatus);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowPlayerNamesSetting(bool& bShowPlayerNames);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowPlayerIconSetting(bool& bShowPlayerIcon);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowMultiplayerNames(bool& bShowMultiplayerNames);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowMagazineHUD(bool& bShowMagazineHUD);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowHUDSetting(bool& bShowHUD);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowHUD(bool& bShowHUD);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowHesitationBarSetting(bool& bShowHesitationBar);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowHealthIconSetting(bool& bShowHealthIcons);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowCompass(bool& bShowCompass);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowCommandContextHintSetting(bool& bShowCommandContextHint);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowChat(bool& bShowChat);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShowButtonPrompts(bool& bShowButtonPrompts);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadShotgunSettings(EShotgunReloadType& ShotgunReloadType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadServersideChecksum(bool& bServerSideChecksumEnabled);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadSelectedAudioDevice(FString& OutAudioDevice);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadScoreReadoutSetting(EScoreReadoutMode& OutScoreReadoutMode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadSafeZoneSettings(float& SafeZoneX, float& SafeZoneY);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadReplayEnabled(bool& bReplayEnabled);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadQuickThrowScale(float& QuickThrowScale);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadPS5AdaptiveFireTriggers(bool& PS5AdaptiveFireTriggers);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadPS5AdaptiveAimTriggers(bool& PS5AdaptiveAimTriggers);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadPiPResolutionScale(float& ResolutionScale);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadPiPFPS(bool& bEnabled, float& FPS);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadOptiwandViewMode(EOptiwandViewMode& OptiwandViewMode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadMirrorResolutionScale(float& ResolutionScale);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadMirrorReflectionEnabled(bool& bEnabled);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadMirrorEnabledOnlyInLobby(bool& bEnabled);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadMirrorDynamicShadowsEnabled(bool& bShowDynamicShadows);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadMirrorDecalsEnabled(bool& bShowDecals);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadMirrorAntiAliasEnabled(bool& bShowAntiAlias);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadMaxShellsInWorld(int32& MaxShells);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadLowReadyStyle(bool& bUseHighReady);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadLoadoutAndEquipPlayer(FSavedLoadout& Loadout, AReadyOrNotCharacter* EquipPlayer, const FString& LoadoutName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadLoadout(FSavedLoadout& Loadout, const FString& LoadoutName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ULicenseSave* LoadLicenseSave();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadJoinModdedServers(bool& bJoinModdedServers);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadItemSelectionStyleSettings(EItemSelectionInterfaceType& ItemSelectionInterface);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadIconScale(float& IconScale);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadHUDSettings(bool& bShowHUD, bool& bCurvedHUD, bool& bShowCompass, bool& bShowWeaponHUD, bool& bShowMagazineHUD, bool& bShowChat, bool& bSwayHUD, bool& b2DReload, float& IconScale, float& QuickThrowScale, int32& FireModeDisplayOption, bool& bShowPlayerNames, bool& bShowButtonPrompts);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadHotkeyHintSetting(bool& bShowHotkeyHint);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadHoldCrouch(bool& HoldCrouch);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadHighlightWeapons(bool& bHighlightWeapons);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadGrenadeSettings(EGrenadeThrowSettingType& GrenadeThrowType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadGammaSetting(float& Gamma);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadFireModeDisplayOption(int32& FireModeDisplayOption);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadEmptyMagReloadSettings(EEmptyMagReloadType& EmptyMagReloadType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadDefaultSurfaceCommand(ESwatCommand& DefaultCommand, int32& DefaultCommandIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void LoadDefaultLoadout(FSavedLoadout& OutLoadout, const FString& LoadoutName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadDefaultDoorUnlockedCommand(ESwatCommand& DefaultDoorUnlockedCommand, int32& DefaultDoorUnlockedCommandIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadDefaultDoorUnknownCommand(ESwatCommand& DefaultDoorUnknownCommand, int32& DefaultDoorUnknownCommandIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadDefaultDoorOpenCommand(ESwatCommand& DefaultDoorOpenCommand, int32& DefaultDoorOpenCommandIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadDefaultDoorLockedCommand(ESwatCommand& DefaultDoorLockedCommand, int32& DefaultDoorLockedCommandIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadDefaultCommandsAsOption(int32& DefaultCommandOption, int32& DefaultDoorUnknownCommandOption, int32& DefaultDoorOpenCommandOption, int32& DefaultDoorLockedCommandOption, int32& DefaultDoorUnlockedCommandOption);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadDefaultCommands(ESwatCommand& DefaultCommand, ESwatCommand& DefaultDoorUnknownCommand, ESwatCommand& DefaultDoorOpenCommand, ESwatCommand& DefaultDoorLockedCommand, ESwatCommand& DefaultDoorUnlockedCommand);
    
    UFUNCTION(BlueprintCallable)
    static bool LoadDebugOverlayEnabled(bool& bDebugOverlayEnabled);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static void LoadCustomizationLevels(UWorld* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadCurvedHUD(bool& bCurvedHUD);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadCrossplayEnabled(bool& bCrossplayEnabled);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadControlScheme(bool& UsingAlternateControls);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadColorblindStrength(float& ColorblindStrength);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadColorblindMode(EColorVisionDeficiency& ColorVisionDeficiency);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool LoadAllowModdedPlayers(bool& bAllowModdedPlayers);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool Load2DReload(bool& b2DReload);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool IsWidgetOfClassInViewport(UObject* WorldContextObject, TSubclassOf<UUserWidget> WidgetClass);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsSupporterOnlyBuild();
    
    UFUNCTION(BlueprintCallable)
    static bool IsStunTypeGasType(const EStunType StunType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsSteamDeck();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsSinglePlayer(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsShowHUDEnabled();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsShippingBuild();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsRunningAutomatedTests();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsRTXDMOBuild();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsPvPSupported(FLevelDataLookupTable LookupTable);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsPreMissionBriefingBeforeLoadout();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsOnDeckBigPicture();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsObjectiveTarget(AReadyOrNotCharacter* Target, AReadyOrNotCharacter* LocalPlayer);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsMultiplayer(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsLobby(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsLeadPlayer(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsIronmanMode(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsInPublicLobbyCooldown(float& SecondsRemaining);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsHelmetCompatible(TSubclassOf<ABaseItem> FacewearClass, TSubclassOf<ABaseItem> HelmetClass);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsFriendlyWithMe(AReadyOrNotGameState* GameState, ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsFriendly(AReadyOrNotGameState* GameState, ETeamType TeamOne, ETeamType TeamTwo);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsEnemy(const UWorld* World, ETeamType TeamOne, ETeamType TeamTwo);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsEmptyItem(TSubclassOf<ABaseItem> ItemClass);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsEditorBuild();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsDMOPVPOnly();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsDMOMatchMake();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsDMOBuild();
    
    UFUNCTION(BlueprintCallable)
    static bool IsDLCLocked(TSubclassOf<ABaseItem> Item);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsCOOPSupported(FLevelDataLookupTable LookupTable);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsConsole(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsCommanderMode(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static UPanelSlot* InsertChildAt(UWidget* Parent, int32 Index, UWidget* Content);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasWidgetInViewport(const FString& WidgetName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static bool HasLineOfSightLoc(UWorld* WorldContext, FVector A, FVector B, TArray<AActor*> IgnoredActors, TEnumAsByte<ECollisionChannel> CollisionChannel);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasLineOfSightExt(AActor* Observer, AActor* B, FHitResult& HitResult);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasLineOfSight(AActor* Observer, AActor* B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UWorld* GetWorldStatic();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UWorld* GetWorldBP(APlayerController* PC);
    
    UFUNCTION(BlueprintCallable)
    static TArray<UUserWidget*> GetWidgetsFromViewport(const FString& WidgetName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FWidgetLookupData GetWidgetDataFromLookupData(const FString& WidgetName, bool bWarnIfMissing);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UWidgetsData* GetWidgetData();
    
    UFUNCTION(BlueprintCallable)
    static EWeaponFOVPreset GetWeaponFOVPresetEnum(const FString& Preset);
    
    UFUNCTION(BlueprintCallable)
    static bool GetWeaponFOVPreset(EWeaponFOVPreset& Preset);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetWeaponFieldOfView(float& FOV);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetVolumes(float& MasterVolume, float& UIVolume, float& SFXVolume, float& MusicVolume, float& VOIPVolume);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetVoiceType(EVoiceType& OutVoiceType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetUseVerticalFOV(bool& bUsesVertical);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetUseMeshpainting(bool& bUseMeshPainting);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetUseCommandMenuForGamepad(bool& bUsesCommandMenu);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetUIScaling(float& Scale);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetTrapLookupDataTable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetSuspectArmourDataTable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static EStunType GetStunTypeFromGasType(const EGasType GasType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetSpeechLookupDataTable(const FString& Speaker);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetSpeakerIntensity(float& SpeakerIntensity);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetShowOppositePlatformGraphicsOptions();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetShowFPS(bool& bShowFPS);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetShowControls(bool& bShowControls);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetShellLifetime(float& ShellLifeTime);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetSendMapStatistics(bool& bSendMapStatistics);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetSafeMapName(const FString& MapName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UReadyOrNotGameInstance* GetRONGameInstance();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataSingleton* GetRoNData();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetRandomLoadingScreenTip(FText& Tip);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetProjectVersionAsInt();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetProjectVersion();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetProjectName();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetPreferredRegions(FGameplayTagContainer& RegionsTagContainer);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetPlayerDefaultLoadout(FSavedLoadout& OutLoadout);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UPenetrationData* GetPenetrationData();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetPairedInteractionDataTable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetNotifyTimeForMontage(const UAnimMontage* AnimMontage, const FName& EventName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static UMusicData* GetMusicData(UWorld* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UReadyOrNotMultiplayerProfile* GetMultiplayerProfile(const FString& LoadSlotName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetMoveStyleDataTable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetMouseSensitivity(float& MouseSensitvity);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetMouseInverted(bool& bInvertVertical, bool& bInvertHorizontal);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetMicInputGain(float& MicInputGain);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static AMapStatisticsSystem* GetMapStatistics(UWorld* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetMapInternalID(const FString& MapName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FLevelDataLookupTable GetMapDetailsFromName(const FString& MapName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AReadyOrNotPlayerState* GetLocalPlayerState(UWorld* World);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetLocalization(FString& Target);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetLoadoutNames(TArray<FString>& LoadoutNames);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UTexture2D* GetLoadingScreenLevelImage(const FString& Level);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UReadyOrNotSaveGame* GetLoadGameInstance(const FString& LoadSlotName);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TArray<UDataTable*> GetLevelSpecificAIDataTables(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<FLevelDataLookupTable> GetLevels();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static FLevelDataLookupTable GetLevelData(UWorld* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetLevelAssetData(const FString& LevelName, FAssetData& AssetData);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetLastConnectedServerIP(FString& IP);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static UItemData* GetItemData(UWorld* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetInputKeyGamepadIconLookupDataTable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UHumanCharacterHUD_V2* GetHUDWidget();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetHostRegion(FGameplayTag& RegionTag);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetHitmarkerSfxEnabled(bool& bHitmarkerSfxEnabled);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGyroVerticalLookSensitivity(float& GyroVerticalLookSensitivity);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGyroVerticalAimSensitivity(float& GyroVerticalAimSensitivity);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGyroInverted(bool& bInvertGyroVertical, bool& bInvertGyroHorizontal);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGyroHorizontalLookSensitivity(float& GyroHorizontalLookSensitivity);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGyroHorizontalAimSensitivity(float& GyroHorizontalAimSensitivity);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGyroActiveMode(FString& GyroActiveMode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetGameplayTagChildrenAsContainer(const FGameplayTag InTag, FGameplayTagContainer& OutTagContainer);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadSwitchBumpersTriggersLayout(bool& bSwitchBumpersTriggers);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadRadialMenuUseLeftStick(bool& UseLeftStick);
    
    UFUNCTION(BlueprintCallable)
    static EGamepadConfirmationPreset GetGamepadRadialMenuConfirmationPresetEnum(const FString& Preset);
    
    UFUNCTION(BlueprintCallable)
    static bool GetGamepadRadialMenuConfirmationPreset(EGamepadConfirmationPreset& Preset);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadMovementInnerDeadzone(float& GamepadMovementInnerDeadzone);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadLookSensitivityVertical(float& GamepadLookSensitivityVertical);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadLookSensitivitySpeedUp(float& GamepadLookSensitivitySpeedUp);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadLookSensitivityHorizontal(float& GamepadLookSensitivityHorizontal);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadLookInnerDeadzone(float& GamepadLookInnerDeadzone);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadInvertTriggersLayout(bool& bInvertTriggersLayout);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadInvertStickLayout(bool& bInvertStickLayout);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadInverted(bool& bInvertVertical, bool& bInvertHorizontal);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadInvertButtonLayout(bool& bInvertButtonLayout);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetGamepadHoldTimesDataTable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadAimSensitivityVertical(float& GamepadAimSensitivityVertical);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadAimSensitivityHorizontal(float& GamepadAimSensitivityHorizontal);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetGamepadAimAssistIntensity(FString& AimAssistIntensity);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetGameModeSettingsLookupDataTable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static UReadyOrNotGameInstance* GetGameInstance(UWorld* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetFriendlyModeFromECoopMode(const ECOOPMode InCoopMode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetFriendlyMapAndModeFromName(const FString& InUrl, FString& OutInternalMapName, FString& OutFriendlyMap, FString& OutFriendlyMode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetFreelookSensitivity(float& Sensitivity);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetFoV(float& FOV);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetForceFeedbackIntensity(float& ForceFeedbackIntensity);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetForceFeedbackEnabled(bool& ForceFeedbackEnabled);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetFlashlightShadows(bool& bFlashLightShadows);
    
    UFUNCTION(BlueprintCallable)
    static UUserWidget* GetFirstWidgetFromViewport(const FString& WidgetName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static APlayerCharacter* GetFirstAlivePlayerControlledCharacter(UWorld* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetDoorLookupDataTable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ETeamType GetDMOTeamType();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetDMOGameMode();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetDMOAddress();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetDistanceBetweenActors2D(AActor* Actor1, AActor* Actor2);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetDistanceBetweenActors(AActor* Actor1, AActor* Actor2);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetDialoguePath(const FString& Character, const FString& bark);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContext"))
    static UReadyOrNotProfile* GetCurrentProfile(UWorld* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ECOOPMode GetCoopModeFromModeName(const FString& InCoopName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetConversationLookupDataTable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ASuspectCharacter* GetClosestActiveSuspect(const FVector& Location, float Distance, bool bMustHaveTarget);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ACivilianCharacter* GetClosestActiveCivilian(const FVector& Location, float Distance, bool bMustHaveTarget);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetCharacterLookOverrideDataTable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UCampaignData* GetCampaignData();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetBuildTime();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetBuildDate();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetBounceLightEnabled(bool& bBounceLightEnabled);
    
    UFUNCTION(BlueprintCallable)
    static EAudioMixPreset GetAudioMixPresetEnum(const FString& Preset);
    
    UFUNCTION(BlueprintCallable)
    static bool GetAudioMixPreset(EAudioMixPreset& Preset);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetAttachmentPointsRemaining(FSavedLoadout Loadout);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetAnimatedIconLookupDataTable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FAnimatedIcon GetAnimatedIconFromTable(FName RowName, bool& bSuccess);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetAmmoLookupDataTable();
    
    UFUNCTION(BlueprintCallable)
    static bool GetAllDifficultyNames(TArray<FGameplayTag>& OutTags);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UDataTable* GetAILookupDataTable();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetAdditionalBugReportInformation(APlayerController* PC);
    
    UFUNCTION(BlueprintCallable)
    static bool FindPositionAwayFromSwat(ACyberneticCharacter* Character, FVector StartingLocation, FVector& OutLocation, float Radius, TSubclassOf<UNavigationQueryFilter> NavFilter, bool bForce);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static APlayerCharacter* FindClosestDeadGuyInRadius(FVector Origin, AActor* Causer, float Radius, bool bIncludeUnconscious);
    
    UFUNCTION(BlueprintCallable)
    static bool EquipLoadoutOnPlayer(FSavedLoadout Loadout, AReadyOrNotCharacter* EquipPlayer, FLoadoutEquipOptions LoadoutEquipOptions);
    
    UFUNCTION(BlueprintCallable)
    static void EnableInteractionForController(AActor* InInteractableActor, APlayerController* InPlayerCharacter);
    
    UFUNCTION(BlueprintCallable)
    static void EnableInteractionFor(AActor* InInteractableActor, APlayerCharacter* InPlayerCharacter);
    
    UFUNCTION(BlueprintCallable)
    static void EnableInteractionCompForController(UInteractableComponent* InteractableComponent, APlayerController* InPlayerController);
    
    UFUNCTION(BlueprintCallable)
    static void DisableInteractionForController(AActor* InInteractableActor, APlayerController* InPlayerCharacter);
    
    UFUNCTION(BlueprintCallable)
    static void DisableInteractionFor(AActor* InInteractableActor, APlayerCharacter* InPlayerCharacter);
    
    UFUNCTION(BlueprintCallable)
    static void DisableInteractionCompForController(UInteractableComponent* InteractableComponent, APlayerController* InPlayerController);
    
    UFUNCTION(BlueprintCallable)
    static void DeleteLoadout(const FString& LoadoutName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static EItemType ConvertWeaponTypeToItemType(EWeaponType WeaponType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector2D ConvertSquareVectorToCircle(FVector2D SquareVector);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static EWeaponType ConvertItemTypeToWeaponType(EItemType ItemType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static float ConvertFovToVertical(const UObject* WorldContextObject, float FOV);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float ConvertFovToReferenceVertical(float FOV);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float ConvertFovToReferenceHorizontal(float FOV);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static float ConvertFovToHorizontal(const UObject* WorldContextObject, float FOV);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString ConvertFloatToStringMinutes_Detail(float Val);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString ConvertFloatToStringMinutes(float Val);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString ConvertDegreeIntoLetter(float Degrees);
    
    UFUNCTION(BlueprintCallable)
    static void ChangeLocalization(const FString& Target);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FRadialDamageEvent CastToRadialDamageEvent(FDamageEvent DamageEvent, EStructureCastPathway& Branches);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FPointDamageEvent CastToPointDamageEvent(FDamageEvent DamageEvent, EStructureCastPathway& Branches);
    
    UFUNCTION(BlueprintCallable)
    static void AttachMagazinesToWeapon(TSubclassOf<ABaseMagazineWeapon> WeaponClass, ABaseMagazineWeapon* Weapon);
    
    UFUNCTION(BlueprintCallable)
    static void Array_Sort(const TArray<int32>& TargetArray, bool bAscendingOrder, FName VariableName);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool ApplyRadialDamageWithSecondTrace(const UObject* WorldContextObject, float SecondTraceDistance, float SecondTraceRadiusFactor, float BaseDamage, float MinimumDamage, const FVector& Origin, float DamageInnerRadius, float DamageOuterRadius, float DamageFalloff, TSubclassOf<UDamageType> DamageTypeClass, const TArray<AActor*>& IgnoreActors, AActor* DamageCauser, AController* InstigatedByController, TEnumAsByte<ECollisionChannel> DamagePreventionChannel);
    
    UFUNCTION(BlueprintCallable)
    static void AddDefaultItemsToPlayer(AReadyOrNotCharacter* Player);
    
    UFUNCTION(BlueprintCallable)
    static bool ActorHasAnyTag(const AActor* InActor, const TArray<FName>& InTags);
    
};

