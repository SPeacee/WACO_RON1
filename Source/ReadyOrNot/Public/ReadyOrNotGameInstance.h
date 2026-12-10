#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Engine/GameInstance.h"
#include "ELastMenuStateBeforeJoin.h"
#include "EReplayEventType.h"
#include "ESessionType.h"
#include "LevelDataLookupTable.h"
#include "ReplayData.h"
#include "ReplayEvent.h"
#include "Templates/SubclassOf.h"
#include "ReadyOrNotGameInstance.generated.h"

class AActor;
class APlayerState;
class AReadyOrNotGameMode;
class AReadyOrNotGameState;
class UClass;
class UFMODBank;
class UFMODEvent;
class ULoadoutManager;
class UMaterialParameterCollection;
class UMetaGameProfile;
class UModCampaignData;
class UModLevelData;
class UModioManager;
class UObject;
class UReadyOrNotAIConfig;
class UReadyOrNotBackend;
class UReadyOrNotVoiceConfig;
class UUserWidget;
class UWorld;

UCLASS(Blueprintable, NonTransient, Config=Engine)
class READYORNOT_API UReadyOrNotGameInstance : public UGameInstance {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FDelegateSetLocalMutedStateCompleted);
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString LobbyLevel;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString TrainingLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UWorld> EmptyStartupMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ULoadoutManager> LoadoutManagerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotBackend* ReadyOrNotBackend;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULoadoutManager* LoadoutManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UModioManager* ModioManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UReadyOrNotAIConfig* AIConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UReadyOrNotVoiceConfig* VoiceConfig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<UFMODBank>> StartupBanks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<UFMODBank>> StartupBanksNoSamples;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UFMODBank*> LoadedBanks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UFMODBank*> LoadedBanksNoSamples;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UFMODEvent*> LoadedMusicEvents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialParameterCollection* GlobalMaterialParameterCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialParameterCollection* WeaponFOVMaterialCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialParameterCollection* ScalabilityMaterialParameterCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMetaGameProfile* MetaGameProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESessionType SessionType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<UClass>> LazyLoadedClasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<UObject>> LazyLoadedObjects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> SpawnWidgetOnLevelLoad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, bool> OwnedDLCMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> DecalMeshActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> PreviouslyJoinedGames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DedicatedServerGamesPlayedWithoutReturningToLobby;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DedicatedServerMapIdx;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHostedGame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Saved_RoundTimerGameStart;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Saved_RoundTimerBetweenMaps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Saved_ReinforcementTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Saved_Timelimit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Saved_RoundsPerMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Saved_Scorelimit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Saved_AiEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> ActivePauseConditions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString NextLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString MainMenuDisplayMessage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLevelDataLookupTable ModdedMapLookUpData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UModLevelData*> ModdedLevelDataAssets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UModCampaignData*> ModdedCampaignData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> BuiltMapList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowingFPS;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ReplayNumPlayers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* ReplayLoadingScreen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FReplayEvent> ReplayEvents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UUserWidget* CrossplayWarningWidget;
    
    UReadyOrNotGameInstance();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool SupportsDisablingMods() const;
    
    UFUNCTION(BlueprintCallable)
    void StopRecordingReplaySave(bool bSave, int32 NumericalScore, const FString& LetterScore);
    
    UFUNCTION(BlueprintCallable)
    void StopRecordingReplayFromBP();
    
    //UFUNCTION(BlueprintCallable)
    //void StartRecordingReplay();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ShowCrossplayWarning(UObject* WorldContextObject, bool bUseCountdown);
    
    UFUNCTION(BlueprintCallable)
    void SetLastJoinState(ELastMenuStateBeforeJoin LastJoiNState);
    
    UFUNCTION(BlueprintCallable)
    bool SetInputAudioDevice(const FString& DeviceName, bool bShouldSave);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetDifficulty(FName DifficultyTag);
    
    UFUNCTION(BlueprintCallable)
    void RetryLogin();
    
    UFUNCTION(BlueprintCallable)
    void RenameReplay(const FString& ReplayName, const FString& NewFriendlyReplayName);
    
    UFUNCTION(BlueprintCallable)
    void RemoveReplayLoadingScreen();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RemovePauseGameCondition(const FString& PauseCondition);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ReloadSettings();
    
    UFUNCTION(BlueprintCallable)
    void PlayReplayFromBP(const FString& ReplayName);
    
    UFUNCTION(BlueprintCallable)
    void OpenReplayFolder();
    
    UFUNCTION(BlueprintCallable)
    bool OnWindowCloseRequested();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSafeMode() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsReplaySystemEnabled();
    
    UFUNCTION(BlueprintCallable)
    bool IsRecordingReplay();
    
    UFUNCTION(BlueprintCallable)
    bool IsPublicMissionInProgress();
    
    UFUNCTION(BlueprintCallable)
    bool IsPlayingReplay();
    
    UFUNCTION()
    bool IsNetworkCompatible(const uint32 LocalNetworkVersion, const uint32 RemoteNetworkVersion);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLoggedIntoBackend() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsGameModded();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool IsCustomPreset();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void HideCrossplayWarning(UObject* WorldContextObject, bool bFinishCountdown);
    
    UFUNCTION(BlueprintCallable, Exec)
    void Gratr();
    
    UFUNCTION(BlueprintCallable)
    FString GetSessionTicket();
    
    UFUNCTION(BlueprintCallable)
    TArray<FReplayEvent> GetReplayEvents();
    
    UFUNCTION(BlueprintCallable)
    bool GetMutedStateForRemote(const FString& UniqueNetId);
    
    UFUNCTION(BlueprintCallable)
    bool GetMutedState(const FString& UniqueNetId);
    
    UFUNCTION()
    uint32 GetLocalNetworkVersion();
    
    UFUNCTION(BlueprintCallable)
    FString GetFriendlyGamemodeName(const FString& UnfriendlyName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetDiscordOneTimeUseCode();
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetBuiltModdedMapList();
    
    UFUNCTION(BlueprintCallable)
    TArray<FString> GetBuiltMapList();
    
    UFUNCTION(BlueprintCallable)
    FString GetBestGuessMapName(const FString& MapName);
    
    UFUNCTION(BlueprintCallable)
    bool GetBanned();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    uint8 GetBackendState() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetAvailableAudioDevices(TArray<FString>& OutAudioDevices);
    
    UFUNCTION(BlueprintCallable)
    FString GetAndClearMainMenuDisplayMessage();
    
    UFUNCTION(BlueprintCallable)
    ELastMenuStateBeforeJoin GetAndClearLastJoinState();
    
    UFUNCTION(BlueprintCallable)
    TArray<AReadyOrNotGameState*> GetAllGameStates();
    
    UFUNCTION(BlueprintCallable)
    TArray<AReadyOrNotGameMode*> GetAllGameModes();
    
    UFUNCTION(BlueprintCallable)
    bool GetAccountUGCPrivilege(APlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    bool GetAccountTextCommunicationPrivilege(APlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    void GenerateURLMap();
    
    UFUNCTION(BlueprintCallable)
    TMap<FString, FReplayData> FindReplays();
    
    UFUNCTION(BlueprintCallable)
    void DeleteReplay(const FString& ReplayName);
    
    UFUNCTION(BlueprintCallable)
    void CreateReplayLoadingScreen();
    
    UFUNCTION(BlueprintCallable, Exec)
    void CommanderGenerateProfile(int32 Slot);
    
    UFUNCTION(BlueprintCallable, Exec)
    void CommanderDeleteProfile(int32 Slot);
    
    UFUNCTION(BlueprintCallable, Exec)
    void CommanderCompleteMission(const FString& Mission);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanChangeMutedState(const FString& UniqueNetId);
    
    UFUNCTION(BlueprintCallable)
    void BuildMapList();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ApplyPreset(int32 PresetIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ApplyDeckPreset();
    
    UFUNCTION(BlueprintCallable)
    void ApplyDecalSettings();
    
    //UFUNCTION(BlueprintCallable)
    //void AddReplayEvent(TEnumAsByte<EReplayEventType> EventType, FVector Location, float Timestamp, const FString& AdditionalInformation);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void AddPauseGameCondition(const FString& PauseCondition);
    
};

