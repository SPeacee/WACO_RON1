#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Subsystems/WorldSubsystem.h"
#include "ClearQueueInfo.h"
#include "EDoorBreachType.h"
#include "EDoorScanMethod.h"
#include "EFallInPattern.h"
#include "EItemCategory.h"
#include "ESquadPosition.h"
#include "EStackUpStyle.h"
#include "ESwatCommand.h"
#include "ETeamType.h"
#include "QueuedSwatCommand.h"
#include "Templates/SubclassOf.h"
#include "SWATManager.generated.h"

class AActor;
class ABaseGrenade;
class ABaseItem;
class ACyberneticController;
class ADoor;
class AReadyOrNotCharacter;
class ASWATCharacter;
class ATrailerSWATCharacter;
class UBaseActivity;
class USearchAndSecureActivity;
class UTeamBreachAndClearActivity;

UCLASS(Blueprintable)
class READYORNOT_API USWATManager : public UWorldSubsystem {//UTickableWorldSubsystem PIE Play in Editor crash fix
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ASWATCharacter*> SwatAI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ATrailerSWATCharacter*> SwatTrailers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ASWATCharacter* ClosestFallInSwat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ASWATCharacter*, float> FallInSwat_PathFound;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ASWATCharacter*> FallInSwat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ASWATCharacter*> FallInSwat_FileA;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ASWATCharacter*> FallInSwat_FileB;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ASWATCharacter*> FallInSwat_Diamond;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ETeamType, FClearQueueInfo> ClearingQueue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FIntVector, ASWATCharacter*> OccupiedLookAtPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AActor*, FString> CallOutQueue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> CallOutHistory;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AActor*, ASWATCharacter*> ReportQueue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* SquadLeader;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ETeamType, FQueuedSwatCommand> QueuedSwatCommandMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESwatCommand CurrentDefaultCommand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETeamType ActiveCommandTeam;
    
    USWATManager();

    UFUNCTION(BlueprintCallable)
    void RemoveHoldCommand(ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable)
    void PlaySwatCommandVoiceLine(const FString& VoiceLine, const FString& OverrideSpearkerName, bool bTeamPrefix);
    
    UFUNCTION(BlueprintCallable)
    void OnTrailerSearchComplete(UBaseActivity* Activity, ACyberneticController* Controller);
    
    UFUNCTION(BlueprintCallable)
    void OnSwatFinishedRoomSearch(USearchAndSecureActivity* SearchAndSecureActivity, ADoor* BreachedDoor);
    
    UFUNCTION(BlueprintCallable)
    void OnSwatFinishedClearing(UTeamBreachAndClearActivity* BreachAndClearActivity, bool bAuto);
    
    UFUNCTION(BlueprintCallable)
    void OnLeaderToggledNightvision(AReadyOrNotCharacter* Character, bool bOn);
    
    UFUNCTION(BlueprintCallable)
    void OnActivityStarted(UBaseActivity* Activity, ACyberneticController* OwningController);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSWATTeamHoldingPosition(ETeamType Team) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSWATTeamDead(ETeamType Team) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCharacterKnownEnemy(AReadyOrNotCharacter* InCharacter) const;
    
    UFUNCTION(BlueprintCallable)
    void GiveWedgeDoorCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation, FVector CommandNormal);
    
    UFUNCTION(BlueprintCallable)
    void GiveStackUpCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation, FVector CommandNormal, bool bCheckDoor, EStackUpStyle StackUpStyle);
    
    UFUNCTION(BlueprintCallable)
    void GiveSearchAndSecureCommand_Individual(AActor* Target, FVector CommandLocation, bool bOnlyCurrentRoom);
    
    UFUNCTION(BlueprintCallable)
    void GiveSearchAndSecureCommand(ETeamType TeamType, FVector CommandLocation, bool bOnlyCurrentRoom);
    
    UFUNCTION(BlueprintCallable)
    void GiveScanDoorCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation, EDoorScanMethod ScanMethod);
    
    UFUNCTION(BlueprintCallable)
    void GiveRestrainCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation);
    
    UFUNCTION(BlueprintCallable)
    void GiveReportTargetCommand(AActor* Target, ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable)
    void GiveRemoveWedgeCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation, FVector CommandNormal);
    
    UFUNCTION(BlueprintCallable)
    void GivePickLockCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation);
    
    UFUNCTION(BlueprintCallable)
    void GiveOpenDoorCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation);
    
    UFUNCTION(BlueprintCallable)
    void GiveMoveCommand(ETeamType TeamType, FVector CommandLocation);
    
    UFUNCTION(BlueprintCallable)
    void GiveHoldCommand(ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable)
    void GiveFallInCommand(ETeamType TeamType, EFallInPattern FallInPattern);
    
    UFUNCTION(BlueprintCallable)
    void GiveDropChemlightAtLocation(ETeamType TeamType, FVector CommandLocation);
    
    UFUNCTION(BlueprintCallable)
    void GiveDisarmTrapOnDoorCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation);
    
    UFUNCTION(BlueprintCallable)
    void GiveDisarmStandaloneTrapCommand(AActor* Target, ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable)
    void GiveDeployShield(ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable)
    void GiveDeployNonLethalItemAtTargetCommand(AReadyOrNotCharacter* Target, ETeamType TeamType, EItemCategory Item);
    
    UFUNCTION(BlueprintCallable)
    void GiveDeployGrenadeAtLocation(ETeamType TeamType, FVector CommandLocation, TSubclassOf<ABaseGrenade> Grenade);
    
    UFUNCTION(BlueprintCallable)
    void GiveCoverAreaCommand(ETeamType TeamType, FVector CommandLocation);
    
    UFUNCTION(BlueprintCallable)
    void GiveCollectEvidenceCommand(AActor* Target, ETeamType TeamType);
    
    UFUNCTION(BlueprintCallable)
    void GiveCloseDoorCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation);
    
    UFUNCTION(BlueprintCallable)
    void GiveCheckForTrapsCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation, FVector CommandNormal);
    
    UFUNCTION(BlueprintCallable)
    void GiveCheckForContactsCommand(AActor* Target, ETeamType TeamType, FVector CommandLocation, FVector CommandNormal);
    
    UFUNCTION(BlueprintCallable)
    void GiveBreachAndClearCommand(ADoor* Door, EDoorBreachType DoorBreachType, ETeamType TeamType, FVector CommandLocation, TSubclassOf<ABaseItem> DoorBreachItemClass, TSubclassOf<ABaseItem> DoorUseItemClass, bool bWithLeader, bool bWithLeaderItem, bool bAutoClear, bool bLastAutoClear, EStackUpStyle CustomStackUpStyle, bool bIsSWATCommand);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ASWATCharacter*> GetSwatTeam() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ASWATCharacter*> GetSWATSortedByDistanceToLocationV2(FVector Location, TArray<ASWATCharacter*> ExcludedSwat, ETeamType FilterTeam, bool bAscendingOrder);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ASWATCharacter*> GetSWATSortedByDistanceToLocation(FVector Location, ETeamType FilterTeam, ADoor* StackUpDoor, bool bAscendingOrder);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    uint8 GetSWATCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ASWATCharacter* GetSwatCharacterAtSquadPosition(ESquadPosition InSquadPosition) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AReadyOrNotCharacter* GetSquadLeader() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ESwatCommand GetQueuedSwatCommandForSquadPosition(ESquadPosition SquadPosition) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetAverageSwatLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanGiveActivityToSWAT(ASWATCharacter* swat, ETeamType Team) const;
    
};

