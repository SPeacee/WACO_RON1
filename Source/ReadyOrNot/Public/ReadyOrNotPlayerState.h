#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Engine/HitResult.h"
#include "GameFramework/PlayerState.h"
#include "EAchievement.h"
#include "EAchievementStats.h"
#include "EFireMode.h"
#include "EGamePlatform.h"
#include "EGameVersionRestriction.h"
#include "EPlanningLineTeam.h"
#include "ETeamType.h"
#include "EVoiceType.h"
#include "OnOnlinePlatformTypeChangedDelegate.h"
#include "OnPlanningTeamChangedDelegate.h"
#include "OnTeamChangedDelegate.h"
#include "PlanningDrawing.h"
#include "PlanningDrawingArray.h"
#include "SavedCustomization.h"
#include "SavedLoadout.h"
#include "Templates/SubclassOf.h"
#include "ReadyOrNotPlayerState.generated.h"

class AActor;
class ABaseMagazineWeapon;
class AEvidenceActor;
class APlayerCharacter;
class AReadyOrNotCharacter;
class UDamageType;
class UFMODEvent;
class UProximityVoiceComponent;

UCLASS(Blueprintable)
class READYORNOT_API AReadyOrNotPlayerState : public APlayerState {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnVoiceChannelChanged);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPlayerLoadoutChanged, FSavedLoadout, NewLoadout);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UProximityVoiceComponent* ProximityVoiceComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bHasFinishedLoading;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bHosting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 Kills;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 KillsThisLife;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 TeamKills;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 Arrests;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 TimesArrested;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 ArrestsThisLife;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 Objectives;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 Reports;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 Evidence;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<AEvidenceActor*> EvidenceActorsInPossession;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    APlayerCharacter* LastCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TSubclassOf<UDamageType> DeathDamageType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    ABaseMagazineWeapon* DeathWeapon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EFireMode LastFireMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bDeadToPointDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FHitResult DeathTraceHit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    APlayerCharacter* DeathKiller;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 Deaths;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 Incapacitations;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float DamageDealt;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float DamageReceived;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FString PlayerSpawnTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_Team, meta=(AllowPrivateAccess=true))
    ETeamType Team;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_PlanningTeam, meta=(AllowPrivateAccess=true))
    EPlanningLineTeam PlanningTeam;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_UpdateServerSavedLoadout, meta=(AllowPrivateAccess=true))
    FSavedLoadout ServerSavedLoadout;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayerLoadoutChanged OnPlayerLoadoutChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bReady;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_SquadLeader, meta=(AllowPrivateAccess=true))
    bool bSquadLeader;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_UpdateServerSavedLoadout, meta=(AllowPrivateAccess=true))
    FSavedLoadout LastLoadout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float PointsFromKills;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float PointsFromDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float PointsFromArrests;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float PointsFromObjective;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float PointsFromReportingKills;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float PointsFromReportingArrests;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnOnlinePlatformTypeChanged OnOnlinePlatformTypeChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTeamChanged OnTeamChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlanningTeamChanged OnPlanningTeamChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsInGame;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bJoinInProgress;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsVIP;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bWasVIP;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 GrenadesThrown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 TotalYells;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 NumberOrdersGiven;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 BulletsHit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 BulletsHitThisLife;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 Headshots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_OnlinePlatormType, meta=(AllowPrivateAccess=true))
    int32 OnlinePlatformType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    EGamePlatform GamePlatform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeAlive;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_VoiceType, meta=(AllowPrivateAccess=true))
    EVoiceType VoiceType;
    
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnVoiceChannelChanged OnVoiceChannelChanged;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UFMODEvent* PushToTalkEndEvent;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTorsoInjured;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLeftArmInjured;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRightArmInjured;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLeftLegInjured;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRightLegInjured;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHeadInjured;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BulletsBlocked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 HitsReceived;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bIsReplaySpectator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 PlanningPlayerNumber;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FPlanningDrawingArray DrawingArray;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FPlanningDrawing CurrentDrawing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_Customization, meta=(AllowPrivateAccess=true))
    FSavedCustomization Customization;
    
    AReadyOrNotPlayerState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdateScore();
    
    UFUNCTION(BlueprintCallable)
    void SetTeam(ETeamType NewTeam);
    
    UFUNCTION(BlueprintCallable)
    void SetReady(bool bIsReady, FSavedLoadout NewLoadout);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSetJoinedOnSquadLeader();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_UpdatePlayerSpawnTag(const FString& NewTag);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_UpdateDrawing(FVector2D NewPoint);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_StartDrawing(int32 Floor, FVector2D StartingPoint);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetVoiceType(EVoiceType NewVoiceType);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetTeam(ETeamType NewTeam);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_SetReady2(bool bIsReady, FSavedLoadout InLoadout, FSavedCustomization InCustomization);
    
    UFUNCTION(BlueprintCallable)
    void Server_SetReady(bool bIsReady, FSavedLoadout NewLoadout);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetPlayerName(FName NewPlayerName);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_SetPlanningTeam(EPlanningLineTeam NewTeam);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetLoadout(FSavedLoadout NewLoadout);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SetIsInGame(bool bNewIsInGame);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_SetCustomization(FSavedCustomization InCustomization, bool bForceLiveUpdate);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_SendUnlockedDLC(EGameVersionRestriction Dlc);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_PushToTalk(bool bPushToTalk);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_FinishDrawing();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_VoiceType();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnRep_UpdateServerSavedLoadout();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_Team();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_SquadLeader();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_PlanningTeam();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_OnlinePlatormType();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_Customization();
    
public:
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Notify_PendingChangeTeam(ETeamType NewTeamType);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Notify_Died();
    
private:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PushToTalk(bool bPushToTalk);
    
public:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlayerLeft(const FString& UniqueNetId);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_PlayerJoined(const FString& UniqueNetId);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_EquipLoadout(AReadyOrNotCharacter* Character);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsVipPlayerState();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTalking() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSquadLeader();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOwnerOfPlayerState();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasEveryoneFinishedLoading(int32& OutTotal, int32& OutLoading, int32& OutLoaded, int32& OutReady);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EVoiceType GetVoiceType();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ETeamType GetTeam();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPlanningPlayerNumber() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ETeamType GetPendingTeam();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetNetworkStatus(float& AvgLag);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetKillCount();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetDeathCount();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_LocalPlayerJoined();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_IncreaseAchievementStat(EAchievementStats AchievementStat, int32 Value, AActor* SourceActor, AActor* SecondaryActor);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void Client_GrantAchievement(EAchievement AchievementType);
    
};

