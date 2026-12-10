#pragma once
#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "GameFramework/GameStateBase.h"
#include "DeploymentStatus.h"
#include "EMatchState.h"
#include "ETeamType.h"
#include "ExclusiveInteractable.h"
#include "FloorMapPointData.h"
#include "GameModeSettings.h"
#include "KillFeedData.h"
#include "MissionObjectivesDelegateDelegate.h"
#include "RChatMessage.h"
#include "TeamPlayerData.h"
#include "Templates/SubclassOf.h"
#include "ReadyOrNotGameState.generated.h"

class AAIFactionManager;
class AActor;
class ABadAIAction;
class ABaseItem;
class ACharacter;
class ACoverLandmark;
class ACyberneticCharacter;
class ADirectionalLight;
class ADoor;
class AEvidenceActor;
class AExponentialHeightFog;
class ALevelSequenceActor;
class ALoadoutPortal;
class AObjective;
class APairedInteractionDriver;
class APlayerCharacter;
class APlayerController;
class APostProcessVolume;
class AReadyOrNotCharacter;
class AReadyOrNotPlayerController;
class AReadyOrNotPlayerState;
class AReferendum;
class AReportableActor;
class AScoringManager;
class ASpectatePawn;
class ASquadManager;
class ATOCManager;
class AThrownItem;
class ATrapActorAttachedToDoor;
class AWallHoleTraversal;
class AWorldAction;
class IListenForDeath;
class UListenForDeath;
class IListenForGameEnd;
class UListenForGameEnd;
class IListenForGameStart;
class UListenForGameStart;
class UChallenge;
class UDataTable;
class UDebugDisplayWidget;
class UExperienceManager;
class UFMODEvent;
class UInteractableComponent;
class ULevelSequence;
class ULevelStreaming;
class ULoadout_V2;
class UObituaryData;
class UReadyOrNotLoadoutManager;
class UReadyOrNotProfile;
class UTeamPlayerItem;
class UWorld;

UCLASS(Blueprintable, Config=Engine)
class READYORNOT_API AReadyOrNotGameState : public AGameStateBase {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FTeamPlayersUpdated);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnWinsUpdated);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnUpdateKillFeed, AActor*, Causer, ACharacter*, InstigatorCharacter, ACharacter*, KilledCharacter);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSequenceStarted, ULevelSequence*, LevelSequence);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChatMessage, FRChatMessage, Message);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnCharacterKilled, AReadyOrNotCharacter*, Character, AReadyOrNotCharacter*, KilledBy);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnCharacterArrested, AReadyOrNotCharacter*, Character, AReadyOrNotCharacter*, ArrestedBy);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_StreamSeed, meta=(AllowPrivateAccess=true))
    int32 RandomStreamSeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bEnablePreMissionLoadout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 NumSuspectsActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 NumCiviliansActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 NumSwatActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    ULoadout_V2* Loadout_V2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotLoadoutManager* LoadoutFunctionLibrary;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bHasHostFinishedLoading;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ABaseItem*> AllItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AEvidenceActor*> AllEvidenceActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReportableActor*> AllReportableActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ATrapActorAttachedToDoor*> AllDoorTrapActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACoverLandmark*> AllCoverLandmarks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AWallHoleTraversal*> AllWallHoles;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<APairedInteractionDriver*> AllPairedInteractionActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> AllSecurables;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UDataTable*> LoadedDataTables;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AScoringManager* ScoringManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, AAIFactionManager*> AIFactionManagers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, ASquadManager*> SquadManagerMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AWorldAction*> WorldActions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FDataTableRowHandle Rep_GameModeSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float TimeTillGameStartCountdown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ABadAIAction*> BadAIActionActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasLeftLoadOut;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ALoadoutPortal* LoadoutPortal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULevelStreaming* PreMissionStreamedLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UWorld> SubPreMissionPlanningLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULevelStreaming* PreMissionLoadoutLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ModeName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ModeRules;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_MissionObjectives, meta=(AllowPrivateAccess=true))
    TArray<AObjective*> MissionObjectives;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMissionObjectivesDelegate OnMissionObjectivesUpdated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObituaryData* ObituaryData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAnnounceReinforcements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRadioGlareEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* ReplenishAllAmmoSound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ASpectatePawn*> SpectatePawns;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> RedTeamPlayers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> BlueTeamPlayers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AThrownItem*> AllThrownItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ADoor*> AllDoors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> AllReadyOrNotCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<APlayerCharacter*> AllPlayerCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ACyberneticCharacter*> AllAICharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> AllSWATCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> KilledSWATCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UInteractableComponent*> AllInteractableComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float TimeOfLastSWATDeath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UExperienceManager* ExperienceManagerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 TotalMissionAbuseCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TScriptInterface<IListenForDeath>> DeathListeners;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TScriptInterface<IListenForGameStart>> GameStartListeners;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TScriptInterface<IListenForGameEnd>> GameEndListeners;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisableEquipment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableCommandChat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bUseReinforcements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float Reinforcements_TimeRemaining;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bRunWarmup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AActor> SceneCapturePlayerCameraClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowEnemiesAsSuspects;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKillFeedData> KillFeedData;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUpdateKillFeed OnUpdateKillFeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTeamPlayerItem*> TeamPlayers;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTeamPlayersUpdated OnTeamPlayersUpdated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float ServerTimeUntilNextMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString GameRulesIntroAnnouncerRowName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bWaitingForPlayers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float PlanningTimeLeft;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_WinsUpdated, meta=(AllowPrivateAccess=true))
    int32 RedTeamWins;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_WinsUpdated, meta=(AllowPrivateAccess=true))
    int32 BlueTeamWins;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnWinsUpdated OnWinsUpdated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float EndPlayTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float RoundTimeRemaining;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bUseTimelimit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 Scorelimit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceMatchStarted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AReferendum* CurrentReferendum;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AReferendum>> AllowedReferendumTypes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanShowScoreboard;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUsePlanningUICamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RoundTimeElapsed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 RoundsPlayed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 RoundsToPlay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_WinsUpdated, meta=(AllowPrivateAccess=true))
    ETeamType RoundWinningTeam;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_WinsUpdated, meta=(AllowPrivateAccess=true))
    ETeamType MatchWinningTeam;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotPlayerState*> RoundWinners;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnChatMessage OnChatMessageReceived;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FString MissionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FText MissionDescription;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_MatchState, meta=(AllowPrivateAccess=true))
    EMatchState MatchState;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCharacterArrested OnCharacterArrested;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCharacterKilled OnCharacterKilled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FString NextURLReplicated;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSequenceStarted OnSequenceStarted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<FName> WhitelistedLabels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UDebugDisplayWidget> DebugDisplayWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FString ModeURL_Replicated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_DrawPointDataChanged, meta=(AllowPrivateAccess=true))
    TArray<FFloorMapPointData> DrawingPointData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPvPMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanReportToTOC;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GametypeDamageModifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HeadDamageModifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FootDamageModifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LegDamageModifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ArmDamageModifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OtherLimbDamageModifier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFreeForAll;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDisablePickups;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bRevivesAllowed: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRChatMessage> SavedChatMessages;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bBallisticsDebug;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDamageDebug;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSpeechRecognitionDebug;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bGOAPDebug;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAnnounceTeamReinforcements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Msg_BothTeamsReinforced;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Msg_RedTeamReinforced;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Msg_BlueTeamReinforced;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UChallenge>> GameModeChallenges;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bInPlanningMenu: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_CustomTimeDilation, meta=(AllowPrivateAccess=true))
    float CustomTimeDilationApplied;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<APlayerController*> AdminPlayerControllers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    ATOCManager* TOCManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float CombatMusic;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<FExclusiveInteractable> ExclusiveInteractables;
    
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHideLevelEffectsInPreMission;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ADirectionalLight*> WorldDirectionalLights;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<APostProcessVolume*> WorldPostProcessVolumes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AExponentialHeightFog*> WorldExponentialHeightFogs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AExponentialHeightFog*> PreMissionExponentialHeightFogs;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FString TOCCharacterNameOverride;
    
    AReadyOrNotGameState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void UpdateDoorTickIntervals();
    
public:
    UFUNCTION(BlueprintCallable)
    void SkipMVPScreen();
    
    UFUNCTION(BlueprintCallable)
    void SetTOCOverride(const FString& NewCharacter);
    
    UFUNCTION(BlueprintCallable)
    void SetTimeDilationSynced(float TimeDilation);
    
    UFUNCTION(BlueprintCallable)
    void SetGlobalSuspendVoiceOver(bool bEnable);
    
    UFUNCTION(BlueprintCallable)
    void ResetReplicatedTimers();
    
    UFUNCTION(BlueprintCallable)
    void RequestLoadout();
    
    UFUNCTION(BlueprintCallable)
    void RemoveGameStartListener(TScriptInterface<IListenForGameStart> GameStartListener);
    
    UFUNCTION(BlueprintCallable)
    void RemoveGameEndListener(TScriptInterface<IListenForGameEnd> GameEndListener);
    
    UFUNCTION(BlueprintCallable)
    void RemoveDeathListener(TScriptInterface<IListenForDeath> DeathListener);
    
    UFUNCTION(BlueprintCallable)
    void PlayerKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
    UFUNCTION(BlueprintCallable)
    void PlayerArrested(AReadyOrNotCharacter* ArrestedCharacter, AReadyOrNotCharacter* InstigatorCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OverWriteModeNameText(FText newModeName);
    
    UFUNCTION(BlueprintCallable)
    void OnSequenceStartedFunc(ULevelSequence* LevelSequence);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_WinsUpdated();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_StreamSeed();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_MissionObjectives();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_MatchState();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_DrawPointDataChanged();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_CustomTimeDilation();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnLoadoutOpened();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnLoadoutFinished();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnLoadoutFadeout();
    
    UFUNCTION(BlueprintCallable)
    void OnLoadoutClosed();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnAuthenticationResponse(bool bSuccess, bool bSerialFound, bool bSerialValid, const FString& failedReason);
    
    UFUNCTION(BlueprintCallable)
    void OnAlphaAccessChecked(bool bBanned, const FString& BanReason);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_UpdateTeamPlayer(const FTeamPlayerData& TeamPlayer);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_StopSequence(ALevelSequenceActor* SequenceActor);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_SetTeamPlayers(const TArray<FTeamPlayerData>& NewTeamPlayers);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_RequestLoadoutForAll();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlaySequence(ALevelSequenceActor* SequenceActor);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_OnRoundReset();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_OnGameStarted();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_OnGameEnded();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_OnCharacterDied(AReadyOrNotCharacter* Victim, AReadyOrNotCharacter* Killer, AActor* Inflictor);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_BroadcastChatMessage(FRChatMessage ChatMessage);
    
    UFUNCTION(BlueprintCallable)
    void LoadStartupWidgetsAfterLoadingScreen();
    
    UFUNCTION(BlueprintCallable)
    bool IsEveryoneReady();
    
    UFUNCTION(BlueprintCallable)
    bool IsAdminPlayerController(APlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable)
    static void HandleOpenLoadoutForAll(UWorld* World);
    
    UFUNCTION(BlueprintCallable)
    static void HandleOpenLoadout(UWorld* World);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetWinningScore(bool& bUsesScoring);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetTotalMissionAbuseCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTimeSinceLastSWATDeath() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTeamScore(ETeamType Team);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetTeamPlayersTotal(ETeamType TeamType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetTeamPlayersReady(ETeamType TeamType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetRemainingRounds();
    
    UFUNCTION(BlueprintCallable)
    void GetPlayerStatesOnTeamOrderedByScore(ETeamType Team, TArray<AReadyOrNotPlayerState*>& PlayerStates);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<AReadyOrNotPlayerState*> GetPlayerStatesOfTeam(ETeamType Team);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<AReadyOrNotPlayerState*> GetPlayersAvailableForVote() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumKilledSWAT() const;
    
    UFUNCTION(BlueprintCallable)
    void GetNextMapMode(FString& Map, FString& Mode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ABadAIAction* GetMostRecentBadAIActionReport() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetModeText() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaxSwatScore();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaxSuspectScore();
    
    UFUNCTION(BlueprintCallable)
    FString GetMapURL();
    
    UFUNCTION(BlueprintCallable)
    FGameModeSettings GetGameModeSettings();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FDeploymentStatus> GetDeploymentStatusOfPlayers();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentSwatScore();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentSuspectScore();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UReadyOrNotProfile* GetCurrentProfile();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<AReadyOrNotPlayerController*> GetControllersAvailableForVote() const;
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_BindCharacterEvents(APlayerCharacter* Character);
    
    UFUNCTION(BlueprintCallable)
    void AddGameStartListener(TScriptInterface<IListenForGameStart> GameStartListener);
    
    UFUNCTION(BlueprintCallable)
    void AddGameEndListener(TScriptInterface<IListenForGameEnd> GameEndListener);
    
    UFUNCTION(BlueprintCallable)
    void AddDeathListener(TScriptInterface<IListenForDeath> DeathListener);
    
};

