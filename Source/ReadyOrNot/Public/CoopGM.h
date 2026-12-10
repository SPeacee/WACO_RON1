#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "GameplayTagContainer.h"
#include "ECOOPMode.h"
#include "ETeamType.h"
#include "ReadyOrNotGameMode.h"
#include "SavedCustomization.h"
#include "SavedLoadout.h"
#include "Templates/SubclassOf.h"
#include "CoopGM.generated.h"

class AAIController;
class AAISpawn;
class AActor;
class ACyberneticCharacter;
class ADoor;
class AEvidenceActor;
class AHighgroundVolume;
class AIncapacitatedHuman;
class APlayerStart;
class AReadyOrNotCharacter;
class AReadyOrNotPlayerController;
class ASWATCharacter;
class ATrailerSWATCharacter;
class AWorldDataGenerator;
class UObject;
class USoundCue;
class UTeamPlayerItem;
class UUserWidget;

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API ACoopGM : public AReadyOrNotGameMode {
    GENERATED_BODY()
public:
    ACoopGM(const FObjectInitializer& ObjectInitializer);

    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnMissionEnded, bool, bMissionSucceded);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FAllAISpawnedDelegate);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AReadyOrNotPlayerController*, ETeamType> PlayerTeams;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PreRoundTimeout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PreRoundTimeoutShort;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAllAISpawnedDelegate OnAllAISpawned;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AWorldDataGenerator* WorldDataGenerator;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECOOPMode Mode;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AActor> KilledSuspectAvoidanceShape;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bNegotiatorActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAIEquipSameLoadoutAsPlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxHostagesKilledBeforeMissionFailed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxTeamKillsBeforeAIRetaliates;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ACyberneticCharacter> SwatAlphaClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ACyberneticCharacter> SwatBetaClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ACyberneticCharacter> SwatCharlieClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ACyberneticCharacter> SwatDeltaClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ACyberneticCharacter> SwatTrailerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AAIController> FriendlyAIController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSavedLoadout FriendlyAILoadout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AEvidenceActor> EvidenceClass;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMissionEnded OnMissionEnded;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> GameStartedWidget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AActor> KeycardClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AI_SpawnTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AEvidenceActor*> EvidenceInWorld;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NextHighgroundDesignation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AHighgroundVolume*> Highground;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUniqueOfficerSoundsets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumPickedOfficerSoundsets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PickedOfficerSoundsets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ASWATCharacter*> SpawnedSWATAI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ATrailerSWATCharacter*> SpawnedTrailerSWATAI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AAISpawn*> SpawnLaterSpawns;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AISpawnDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundCue* NegFeedback;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USoundCue* PosFeedBack;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ADoor*> KickedDoorsTriggeredMoraleChange;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer MissionTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bForceDebugTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> AvailableSpawnPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTestCustomizationOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideSuspectCustomizationInPvp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSavedCustomization SuspectPlayerCustomizationOverride;
    
public:
    UFUNCTION(BlueprintCallable)
    void StartMissionEndTimer(bool bWon);
    
    UFUNCTION(BlueprintCallable)
    void SpawnSuspectsAndHostages();
    
    UFUNCTION(BlueprintCallable)
    void SpawnPolice();
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_SoftClearVoteCheck();
    
    UFUNCTION(BlueprintCallable)
    void ReturnToStation();
    
    UFUNCTION(BlueprintCallable)
    bool RemoveMissionTag(FGameplayTag InTag);
    
    UFUNCTION(BlueprintCallable)
    void RemoveAllSpawnedAI();
    
    UFUNCTION(BlueprintCallable)
    void Personnel_SpawnVentilation(int32 PersonnelNum, int32 MapPointNum);
    
    UFUNCTION(BlueprintCallable)
    void Personnel_SpawnTruckDriver(int32 PersonnelNum, int32 MapPointNum);
    
    UFUNCTION(BlueprintCallable)
    void Personnel_SpawnPowerCrew();
    
    UFUNCTION(BlueprintCallable)
    void Personnel_SpawnOperator(int32 PersonnelNum, int32 MapPointNum, bool bNoisemaker);
    
    UFUNCTION(BlueprintCallable)
    void Personnel_SpawnNegotiator();
    
    UFUNCTION(BlueprintCallable)
    void Personnel_SpawnHighground(int32 PersonnelNum, int32 MapPointNum, bool bSpotter, bool bMarksman, bool bSniper);
    
    UFUNCTION(BlueprintCallable)
    void MovePlayerToTeam(UTeamPlayerItem* Player, ETeamType Team);
    
    UFUNCTION(BlueprintCallable)
    void MissionEnd(bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    void InitPlayerTeams();
    
    UFUNCTION(BlueprintCallable)
    void IncapHumanKilled(AReadyOrNotCharacter* InstigatorCharacter, AIncapacitatedHuman* KilledHuman);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasMissionTag(FGameplayTag InTag);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static float GetTimeSinceSuspectKilledOrIncapacitated(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static float GetTimeSinceCivilianKilledOrIncapacitated(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ECOOPMode GetCOOPMode() const;
    
    UFUNCTION(BlueprintCallable)
    void FriendlyAIKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
    UFUNCTION(BlueprintCallable)
    void ForceSoftFailure();
    
    UFUNCTION(BlueprintCallable)
    APlayerStart* FindPlayerStartForTeam(ETeamType Team);
    
    UFUNCTION(BlueprintCallable)
    void AssignPlayersToTeamsRandomly();
    
    UFUNCTION(BlueprintCallable)
    void AISurrendered(AReadyOrNotCharacter* Character);
    
    UFUNCTION(BlueprintCallable)
    void AIKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
    UFUNCTION(BlueprintCallable)
    void AIIncapacitated(AReadyOrNotCharacter* Incapacitated, AReadyOrNotCharacter* InstigatorCharacter);
    
    UFUNCTION(BlueprintCallable)
    void AIArrested(AReadyOrNotCharacter* ArrestedCharacter, AReadyOrNotCharacter* InstigatorCharacter);
    
    UFUNCTION(BlueprintCallable)
    void AddMissionTag(FGameplayTag InTag);
    
};

