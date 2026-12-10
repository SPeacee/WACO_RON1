#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/PlayerController.h"
#include "FindSessionsCallbackProxy.h"
#include "CommPingRequest.h"
#include "EGamePlatform.h"
#include "ERosterSquadPosition.h"
#include "ESelectedSpawn.h"
#include "EServerValidationState.h"
#include "ETeamType.h"
#include "EVoteState.h"
#include "LevelStreamOptions.h"
#include "PlanningLine.h"
#include "PlanningMarker.h"
#include "ProjectileData.h"
#include "RChatMessage.h"
#include "SavedLoadout.h"
#include "Templates/SubclassOf.h"
#include "VoteData.h"
#include "WeaponHitStats.h"
#include "ReadyOrNotPlayerController.generated.h"

class AActor;
class ABulletProjectile;
class ACameraActor;
class ACharacter;
class AMapReferendum;
class APawn;
class APlayerReferendum;
class APlayerState;
class AReadyOrNotPlayerController;
class AReadyOrNotPlayerState;
class AReferendum;
class ASpectatePawn;
class ASpectatorPawn;
class ASwatAutomationManager;
class ATableTennisPlayer;
class UForceFeedbackEffect;
class UInputMappingContext;
class ULevelStreaming;
class UMaterialInterface;
class UPauseMenu_Wrapper;
class UProgressionComponent;
class UReadyOrNotAimAssistComponent;
class URosterTrait;
class USkeletalMesh;
class USpectatorCharacterHUD;
class UUASAimAssistConfigDataAsset;
class UUserWidget;
class UWidget;

UCLASS(Blueprintable)
class READYORNOT_API AReadyOrNotPlayerController : public APlayerController {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnRTXDMOChanged, bool, bRTXOn);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnPreClientTravel);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnPlayerReadyChange, AReadyOrNotPlayerController*, PlayerController, bool, bReady);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPawnPossessed, APawn*, PossessedPawn);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnOutOfBoundsChanged, bool, bIsOutOfBounds);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnMapListReplicated, const TArray<FString>&, MapList);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnLoadingScreenCleared);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnHudWidgetsCleared);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnExitSettingsMenu);
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UProgressionComponent* ProgressionComp;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bClientModded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldShowMouseCursor;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPawnPossessed OnPawnPossessed;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnExitSettingsMenu OnExitSettingsMenu;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOutOfBoundsChanged OnOutOfBoundsChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPreClientTravel OnPreClientTravel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RespawnTimeLeft;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* TabMenuWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> TabMenuWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* SubtitlesWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACameraActor* SpectateCamera;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ULevelStreaming*> StreamingLevels;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StreamingLevel;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString StreamingOptions;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_Maplist, meta=(AllowPrivateAccess=true))
    TArray<FString> ReplicatedMapList;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMapListReplicated OnMapListReplicated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VoteAntiSpamDebouncer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FVoteData MyVoteData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bStatsProfiledQueued;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UUserWidget>> ProtectedWidgetClasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanOpenOptionsMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TMap<FString, UUserWidget*> CreatedWidgetMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USpectatorCharacterHUD* SpectatorHUDWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ASpectatorPawn* NormalSpectatorPawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ASpectatePawn* DeadSpectatorPawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ASwatAutomationManager* SwatAutomationManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AActor*, float> DebugActorList;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnHudWidgetsCleared OnHudWidgetsClearedComplete;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnLoadingScreenCleared OnLoadingScreenCleared;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USkeletalMesh* TestCube;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* TestMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bStartedCoopAsSpectator;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACharacter* LastKilledCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUASAimAssistConfigDataAsset* AimAssistConfig_High;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUASAimAssistConfigDataAsset* AimAssistConfigADS_High;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUASAimAssistConfigDataAsset* AimAssistConfig_Medium;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUASAimAssistConfigDataAsset* AimAssistConfigADS_Medium;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUASAimAssistConfigDataAsset* AimAssistConfig_Low;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUASAimAssistConfigDataAsset* AimAssistConfigADS_Low;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUASAimAssistConfigDataAsset* AimAssistConfig_Off;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUASAimAssistConfigDataAsset* AimAssistConfigADS_Off;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UReadyOrNotAimAssistComponent* ReadyOrNotAimAssistComponent;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsReplaySpectator;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnRTXDMOChanged OnRTXDMOChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRChatMessage> ChatMessages;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AimAssistPitch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AimAssistYaw;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UInputMappingContext> InputMapping;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, FProjectileData> ActiveProjectiles;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayerReadyChange OnPlayerReadyChange;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUASAimAssistConfigDataAsset* CurrentAimAssistConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString AimAssistIntensity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMotionControlsEnabled;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UForceFeedbackEffect* LightBarDamageTakenEffect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPauseMenu_Wrapper* PauseMenu;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    ECommonInputType LastInputType;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    ATableTennisPlayer* TennisPlayer;
    
    AReadyOrNotPlayerController(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, Exec)
    void WinCoop();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Vote(bool VoteYes);
    
private:
    UFUNCTION(BlueprintCallable, Exec)
    void UpdateStatString(const FString& StatID, const FString& Value);
    
    UFUNCTION(Exec)
    void UpdateStat(const FString& StatID, int64 Value);
    
    UFUNCTION(BlueprintCallable)
    void UpdateMouseCursorVisibility();
    
    UFUNCTION()
    void UpdateMotionControls(double& MotionControlPitch, double& MotionControlYaw);
    
public:
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void UpdateAchievementProgress(const FString& ID, float Percent);
    
    UFUNCTION(BlueprintCallable, Exec)
    void UnlockAllDoors();
    
    UFUNCTION(BlueprintCallable, Exec)
    void UnlockAllAchievements();
    
    UFUNCTION(BlueprintCallable, Exec)
    void UnhideAllWeaponAttachments();
    
    UFUNCTION(BlueprintCallable, Exec)
    void UnhideAllSmallItemMeshes();
    
    UFUNCTION(BlueprintCallable, Exec)
    void UnhideAllItemMeshes();
    
    UFUNCTION(BlueprintCallable)
    void TryCloseTablet(bool Unequip);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleRTXDMO();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ToggleGodModeOnEveryone();
    
    UFUNCTION(BlueprintCallable)
    void ToggleDeployMenu();
    
    UFUNCTION(BlueprintCallable, Exec)
    void TestSendCrash();
    
    UFUNCTION(BlueprintCallable, Exec)
    void TestMatchmakingServerRefresh();
    
    UFUNCTION(BlueprintCallable, Exec)
    void TestMatchmakingServerCreateParty();
    
    UFUNCTION(BlueprintCallable, Exec)
    void TeleportUp();
    
    UFUNCTION(BlueprintCallable, Exec)
    void TeleportToNextRemainingAI();
    
    UFUNCTION(BlueprintCallable, Exec)
    void TakeDamageExec(float DamageAmount);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SwapAllItemSkeletalMeshesToCubes();
    
    UFUNCTION(BlueprintCallable, Exec)
    void SurrenderAllSuspects();
    
    UFUNCTION(BlueprintCallable, Exec)
    void SurrenderAllCivilians();
    
    UFUNCTION(BlueprintCallable)
    void SurrenderAll(ETeamType TargetTeam);
    
    UFUNCTION(BlueprintCallable)
    bool StreamInSession(FBlueprintSessionResult SessionResult, bool bShouldCreateLoadingScreen);
    
    UFUNCTION(BlueprintCallable)
    bool StreamInLevel(const FString& NewLevel, const FString& Options, ULevelStreaming*& OutStreamedLevel, FLevelStreamOptions LevelStreamOptions);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void StopVoteInput();
    
    UFUNCTION(BlueprintCallable, Exec)
    void StopSwatAutomation();
    
    UFUNCTION(BlueprintCallable)
    void StopSpeaking();
    
    UFUNCTION(BlueprintCallable, Exec)
    void StartSwatAutomation();
    
    UFUNCTION(BlueprintCallable)
    void StartSpeaking();
    
    UFUNCTION(BlueprintCallable, Exec)
    void StartBleeding();
    
    UFUNCTION(BlueprintCallable, Exec)
    void SpawnTrap(const FString& TableName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SpawnRandomAI(int32 Count);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SpawnBotsForGame(int32 BotCount);
    
    UFUNCTION(BlueprintCallable)
    void SpawnAIAtLocation(const FString& TableName, FVector Location, FVector MoveLocation);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SpawnAI(const FString& TableName, int32 Count);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SoftWinCoop();
    
    UFUNCTION(BlueprintCallable, Exec)
    void SkipTutorialStep();
    
    UFUNCTION(BlueprintCallable, Exec)
    void SkipTutorial();
    
    UFUNCTION(BlueprintCallable)
    void ShowSpectatorHUD();
    
    UFUNCTION(BlueprintCallable)
    void ShowHUD();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowCoopScoreChangeWidget(float ScoreChangeValue);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetTimelimit(float Time);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SetSpeakerIntensity(float SpeakerIntensity);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetShouldShowMouseCursor(bool bShow);
    
    UFUNCTION(BlueprintCallable)
    void SetServerPasswordOnConnection(const FString& Password);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetScorelimit(int32 Score);
    
private:
    UFUNCTION(BlueprintCallable)
    void SetRosterTrait(ERosterSquadPosition Position, URosterTrait* Trait);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetRosterStressValue(float Stress);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetPreferredTeamUniqueNetIdOnConnection(const FString& UniqueID);
    
    UFUNCTION(BlueprintCallable)
    void SetMousePosition(float LocationX, float LocationY);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SetForceFeedbackIntensity(float ForceFeedbackIntensity);
    
    UFUNCTION(BlueprintCallable)
    void SetDualSenseMotionControlsEnabled(bool MotionControlsEnabled);
    
public:
    UFUNCTION(BlueprintCallable, Exec)
    void SetClubMusicMasterVolume(float Volume);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetAllComponentsUseParentsBounds();
    
protected:
    UFUNCTION(BlueprintCallable)
    void SetAimAssistIntensity(const FString& NewAimAssistIntensity);
    
public:
    UFUNCTION(BlueprintCallable, Exec)
    void ServerStatFileStop();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ServerStatFileStart();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void ServerAddPing(const FCommPingRequest& InPing);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SwapPlayersTeam(APlayerState* ps);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_StatFile(bool bStartStatFile);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_StartSpectating();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_StartReferendum(TSubclassOf<AReferendum> ReferendumClass);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_StartPlayerReferendum(TSubclassOf<APlayerReferendum> ReferendumClass, AReadyOrNotPlayerState* TargetPlayer);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_StartMapReferendum(TSubclassOf<AMapReferendum> ReferendumClass, const FString& MapURL);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetTeamType(ETeamType NewTeam);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetSpawn(ETeamType SpawnTeam, ESelectedSpawn NewSpawnPoint);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_SetReadyState(bool bReady);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetPlatformTypes(int32 OnlinePlatformType, EGamePlatform GamePlatform);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetModded(bool bModded);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void Server_SetHasFinishedLoading();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetDeployableDepot(int32 NewDepot);
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SendChatMessage(FRChatMessage ChatMessage);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_RespawnAsLobby(TSubclassOf<ASpectatorPawn> Class, FTransform SpawnTransform);
    
private:
    UFUNCTION(BlueprintCallable, Server, Unreliable)
    void Server_RequestWorldTime(float ClientTime);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_RequestLoadoutChange(FSavedLoadout Loadout);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_RemoveMarker(int32 ID);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_RemoveLine(int32 ID);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ReleaseVIP();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ReferendumVoteYes();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_ReferendumVoteNo();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_OnLoadoutAction(const FString& PlayerId, bool bLoadoutOpen);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_LoginAsAdmin(const FString& Password);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_LastInputType(ECommonInputType InInputType);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_Equip(const FString& ItemName);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_EnablePersonnel(int32 PersonnelNum, int32 MapPointNum);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_EnableDeployable(int32 DeployableNum);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_DisablePersonnel(int32 PersonnelNum);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_DisableDeployable(int32 DeployableNum);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_BecomeVIP();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_AdminRestartServer();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_AdminRemoveMapFromRotationByIndex(int32 Idx);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_AdminRemoveMapFromRotation(const FString& MapURL);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_AdminNextMap();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_AdminKickPlayer(APlayerState* KickingPlayerState, const FText& ReasonOveride);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_AdminBanPlayer(APlayerState* BanningPlayerState);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_AdminAddMapToRotationAtIndex(const FString& MapURL, int32 Idx);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_AdminAddMapToRotation(const FString& MapURL);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_AddMarker(const FPlanningMarker& Marker);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_AddLine(const FPlanningLine& Line);
    
    UFUNCTION(BlueprintCallable)
    void SendChatMessage(FRChatMessage ChatMessage);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SecureAllEvidence() const;
    
    UFUNCTION(BlueprintCallable, Exec)
    void SavePerformanceStats();
    
    UFUNCTION(BlueprintCallable)
    bool SaveFileToUserCloud(const FString& FullPath);
    
    UFUNCTION(BlueprintCallable)
    void SaveChatMessage(FRChatMessage Message);
    
private:
    UFUNCTION(BlueprintCallable, Exec)
    void RosterInstantFinishStatus();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void RetrieveChatLog(TArray<FRChatMessage>& OutMessages);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ResetKeybinds();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ResetDoorLockStateKnowledge();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ResetAI(float Range);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RequestVoteInput(FVoteData CurrentVoteData);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ReportAllSuspects();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ReportAllInstancedStaticMeshes();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ReportAllCivilians();
    
    UFUNCTION(BlueprintCallable)
    void ReportAll(ETeamType Team);
    
    UFUNCTION(BlueprintCallable)
    void ReplicateMapListIfAdmin();
    
    UFUNCTION(BlueprintCallable)
    bool RemoveWidgetFromStack(const FString& WidgetName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void RemoveWeaponSkin();
    
    UFUNCTION(BlueprintCallable, Exec)
    void RemoveHUD();
    
    UFUNCTION(BlueprintCallable, Exec)
    void RemoveCharacterSkin();
    
    UFUNCTION(BlueprintCallable)
    void ReleaseVIP();
    
    UFUNCTION(BlueprintCallable)
    void ReadyUp_Failsafe();
    
    UFUNCTION(BlueprintCallable)
    void ReadyUp();
    
    UFUNCTION(BlueprintCallable, Exec)
    void PS5ResetAllActiveActivities();
    
    UFUNCTION(BlueprintCallable, Exec)
    void PS5ActivityStart(FString& Activity);
    
    UFUNCTION(BlueprintCallable, Exec)
    void PS5ActivitySetAvailable(FString& Activity, bool bAvailable);
    
    UFUNCTION(BlueprintCallable, Exec)
    void PS5ActivityEnd(FString& Activity, int32 Outcome);
    
    UFUNCTION(BlueprintCallable, Exec)
    void PrintGPUBrand();
    
    UFUNCTION(BlueprintCallable, Exec)
    void PrintAllSceneComponentWhoseOriginIsZero();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PresentVoteResult(FVoteData VoteResult, int32 YesVotes, int32 NoVotes);
    
private:
    UFUNCTION(BlueprintCallable, Exec)
    void PopulateDebugStats();
    
public:
    UFUNCTION(BlueprintCallable, Exec)
    void PlayDeadAllEnemies();
    
    UFUNCTION(BlueprintCallable)
    void PlayDamageTakenLightBarEffect();
    
    UFUNCTION(BlueprintCallable, Exec)
    void PlayAnimationFromLookupTable(FName AnimationRowName);
    
    UFUNCTION(BlueprintCallable)
    void PassMouseControlToValidWidget();
    
    UFUNCTION(BlueprintCallable, Exec)
    void OptimizeWorld();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnStreamedLevelLoadedRemovingLoadingScreen();
    
    UFUNCTION(BlueprintCallable)
    void OnStreamedLevelLoadedExecuteOpen();
    
    UFUNCTION(BlueprintCallable)
    void OnStreamedLevelLoadedComplete();
    
    UFUNCTION(BlueprintCallable)
    void OnSessionJoinSuccess();
    
    UFUNCTION(BlueprintCallable)
    void OnSessionJoinFailed();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSaveLoadout();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_Maplist();
    
    UFUNCTION(BlueprintCallable, Exec)
    void OnlyCastLocalPlayerDynamicShadow();
    
    UFUNCTION(BlueprintCallable)
    void OnLocallyFiredProjectile(ABulletProjectile* Projectile, int32 ProjectileIdentifier);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnLevelOpen();
    
public:
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void NotifyRespawnTime(float RespawnTime);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_SetPersonnelAtPoint(int32 PersonnelNum, int32 MapPointNum);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_RemovePersonnelAtPoint(int32 PersonnelNum);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_ForcePlanningRefresh();
    
    UFUNCTION(BlueprintCallable, Exec)
    void MakeCrash();
    
private:
    UFUNCTION(BlueprintCallable, Exec)
    void LogTransactions();
    
    UFUNCTION(BlueprintCallable, Exec)
    void LogStat(const FString& StatID);
    
    UFUNCTION(BlueprintCallable, Exec)
    void LogGlobalStat(const FString& StatID);
    
public:
    UFUNCTION(BlueprintCallable, Exec)
    void LockAllDoors();
    
    UFUNCTION(BlueprintCallable, Exec)
    void LockAllAchievements();
    
    UFUNCTION(BlueprintCallable, Exec)
    void LockAchievement(const FString& AchievementId);
    
    UFUNCTION(BlueprintCallable, Exec)
    void KnockoutAllEnemies();
    
    UFUNCTION(BlueprintCallable, Exec)
    void KillSWATTeam();
    
    UFUNCTION(BlueprintCallable, Exec)
    void KillAllSuspects();
    
    UFUNCTION(BlueprintCallable, Exec)
    void KillAllCivilians();
    
    UFUNCTION(BlueprintCallable)
    void KillAll(ETeamType TargetTeam);
    
    UFUNCTION(BlueprintCallable, Exec)
    void Kill(float Time);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void JoinVoiceLobby(const FString& InLobbyId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOverlayHudVisible() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsConsoleTarget();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCameraFading();
    
    UFUNCTION(BlueprintCallable)
    void InternalSaveStats();
    
    UFUNCTION(BlueprintCallable)
    void HideSpectatorHUD();
    
    UFUNCTION(BlueprintCallable)
    void HideHUD();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HideAllWeaponAttachments();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HideAllSmallItemMeshes();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HideAllItemMeshes();
    
    UFUNCTION(BlueprintCallable, Exec)
    void GiveSWATRam();
    
    UFUNCTION(BlueprintCallable, Exec)
    void GibAllComponents();
    
    UFUNCTION(BlueprintCallable)
    EVoteState GetVote();
    
    UFUNCTION(BlueprintCallable)
    ETeamType GetTeamType();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetRespawnTimeRemaining();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FString> GetReplicatedMapRotation();
    
    UFUNCTION(BlueprintCallable)
    FString GetPrefferredTeamUniqueNetIdOnConnection();
    
    UFUNCTION(BlueprintCallable)
    FString GetPasswordOnConnection();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetNetworkConnectionStatus(float& AvgLag, int32& OutLostPackets, int32& InLostPackets, int32& OutLostPacketPrcnt, int32& InLostPacketPrcnt);
    
private:
    UFUNCTION(BlueprintCallable)
    bool GetIsMotionControlsActive();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ECommonInputType GetInputType();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetGamepadPushToTalkEnabled();
    
    UFUNCTION(BlueprintCallable, Exec)
    void FreeVIP();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceEndingTags(FName Level);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceCompleteMissionGrade(const FString& OverrideGrade);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceCompleteMission(int32 OverrideScore);
    
private:
    UFUNCTION(BlueprintCallable, Exec)
    void ForceAllTakeHostages(float InTimeToSurrenderHostage);
    
    UFUNCTION(BlueprintCallable, Exec)
    void FlushStats();
    
public:
    UFUNCTION(BlueprintCallable, Exec)
    void FlushDeadBodies();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ExecuteSweepTraceSinglePerfTest();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ExecuteSweepTraceMultiPerfTest();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ExecuteLineTracePerfTest();
    
    UFUNCTION(BlueprintCallable)
    void EscapeMenu();
    
    UFUNCTION(BlueprintCallable, Exec)
    void EquipAndDropEvidence();
    
    UFUNCTION(BlueprintCallable, Exec)
    void Equip(const FString& ItemName);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void EndVote();
    
    UFUNCTION(BlueprintCallable, Exec)
    void EnableWeaponFovShader();
    
    UFUNCTION(BlueprintCallable, Exec)
    void EnableScopeAlignmentTool();
    
    UFUNCTION(BlueprintCallable)
    void EnablePushToTalkGamepad();
    
    UFUNCTION(BlueprintCallable)
    void EnablePlayerInput();
    
    UFUNCTION(BlueprintCallable)
    void EnableAimAssistConfig();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DropAllSuspectWeapons();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DrawBlockingVolumes();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DisplayAllPlayingFMODEvents();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DisableWeaponFovShader();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DisableSkeletalMeshShadowCasting();
    
    UFUNCTION(BlueprintCallable)
    void DisablePushToTalkGamepad();
    
    UFUNCTION(BlueprintCallable)
    void DisableForceShowMouseCursor();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DisableAllMaterials();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DisableAllItemTicks();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DisableAllItemMaterials();
    
    UFUNCTION(BlueprintCallable, Exec)
    int32 DevMenuUnlockAchievement(const FString& AchievementId);
    
private:
    UFUNCTION(BlueprintCallable, Exec)
    void DetonateExplosiveVests(float InTimer);
    
public:
    UFUNCTION(BlueprintCallable, Exec)
    void DestroySwatTeam();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroySwatInventoryItems();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroySwatControllers();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroySwatAnimation();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyEverything();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyAllWorldDynamicItems();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyAllWidgets();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyAllSuspects();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyAllLights();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyAllItems();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyAllItemMeshes();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyAllExceptClosestDoor();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyAllExceptClosestCharacter();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyAllDynamicLights();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyAllDecals();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyAllAI();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DestroyAllActorsOfName(const FString& Name);
    
    UFUNCTION(BlueprintCallable, Exec)
    void DeleteAnyNonMeshComponents();
    
    UFUNCTION(BlueprintCallable)
    UUserWidget* CreateWidgetForPlayer(const FString& WidgetName, bool bForceAddToWidgetStack, bool bIsEscapeKey);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ConsoleSetMaxPlayers(int32 MaxPlayers);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientStartOnlineGame();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientSpawned();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientSetSpectatorCamera(FVector CameraLocation, FRotator CameraRotation);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientSetNetSpeed(int32 NewNetSpeed);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientReceiveHitData(FWeaponHitStats Stats);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientJoinVoice(const FString& OnlineSessionId, const int32& TeamNum);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientEndOnlineGame();
    
private:
    UFUNCTION(BlueprintCallable, Client, Unreliable)
    void Client_UpdateWorldTime(float ServerTime, float SentClientTime);
    
public:
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_SetViewTargetWithBlend(APawn* NewViewTarget);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_SetControlRotation(FRotator NewControlRotation);
    
protected:
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_SendChatMessage(FRChatMessage ChatMessage);
    
public:
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_RemoveWidget(TSubclassOf<UUserWidget> Widget);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_PostLogin();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_OnProjectileValidation(int32 ProjectileSeed, EServerValidationState Validation);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_LocalReadyStateChanged(bool bReady);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_HideSpectatorHUD();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_HideHUDWidgets();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_GetStats();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_DisableUIMouse();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_CreateWidget(const FString& WidgetName, bool bForceAddToWidgetStack, bool bIsEscapeKey);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_CreateSpectatorWidget();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_CreateLoadingScreen(const FString& Map, const FString& Mode, const FString& SessionName, bool bIsSeamlessTravel);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_ClearHUDWidgets();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_ChangeInputMode(bool bGameMode, bool bMouseCursorEnabled, UWidget* Widget);
    
private:
    UFUNCTION(BlueprintCallable, Exec)
    void ClearStat(const FString& StatID);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ClearAllStats();
    
public:
    UFUNCTION(BlueprintCallable)
    void ChangeInputMode(bool bGameMode, bool bMouseCursorEnabled, UWidget* Widget);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanSetSpawn(ETeamType Team, ESelectedSpawn NewSpawnPoint, bool bSameSpawn);
    
    UFUNCTION(BlueprintCallable)
    bool CanSetDepotTo(int32 NewDepot, bool bSameDepot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanEnablePersonnel(int32 PersonnelNum, int32 MapPointNum);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanEnableDeployable(int32 DeployableNum);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanDisablePersonnel(int32 PersonnelNum);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanDisableDeployable(int32 DeployableNum);
    
    UFUNCTION(BlueprintCallable, Exec)
    void BP_ReturnToMenu(const FText& ReturnReason);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BP_HandleMessage(FRChatMessage ChatMessage);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BP_ClientWasKicked(const FText& KickReason);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void BeginVote(const FString& Reason, const FString& Question, bool bCanVoteNo);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ArrestOne();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ArrestAllSuspects();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ArrestAllCivilians();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ArrestAllButOneSuspect();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ArrestAllButOneCivilian();
    
    UFUNCTION(BlueprintCallable)
    void ArrestAllButOne(ETeamType TargetTeam);
    
    UFUNCTION(BlueprintCallable)
    void ArrestAll(ETeamType TargetTeam);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ApplyWeaponSkin(const FString& SkinName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ApplyCharacterSkin(const FString& SkinName);
    
    UFUNCTION(BlueprintCallable, Exec)
    void AIStopHide();
    
    UFUNCTION(BlueprintCallable, Exec)
    void AIHide();
    
    UFUNCTION(BlueprintCallable, Exec)
    void AIEquipSecondary();
    
    UFUNCTION(BlueprintCallable, Exec)
    void AIEquipPrimary();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AcknowledgeVote(FVoteData CurrentVoteData);
    
    UFUNCTION(BlueprintCallable, Exec)
    void AbortCover();
    
};

