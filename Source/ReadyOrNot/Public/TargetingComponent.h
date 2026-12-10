#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "EPathedAwareness.h"
#include "ESurrenderExitType.h"
#include "ETargetType.h"
#include "ETargetingCompTracking.h"
#include "ExposedToNoise.h"
#include "PathAwarenessInfo.h"
#include "TargetingComponent.generated.h"

class AActor;
class ABaseGrenade;
class ACyberneticCharacter;
class ADoor;
class AInterestOverrideZone;
class APlayerCharacter;
class AReadyOrNotCharacter;
class AThreatAwarenessActor;
class UAnimMontage;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UTargetingComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector ThreatTrackingIgnoredDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ADoor*> AllowedTrackingDoors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* MontageFocalAnim;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector MontageFocalPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector CustomFocusLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* CustomFocusActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AInterestOverrideZone* CurrentInterestZone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector HeadTrackingLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Threat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Tension;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AThreatAwarenessActor* ThreatLookPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FExposedToNoise LastHeardAggressiveNoise;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FExposedToNoise> HeardNoises;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FExposedToNoise LastHeardNoiseStimulus;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<AReadyOrNotCharacter*, float> CharactersSeen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETargetingCompTracking TrackingType;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> KnownFriendlies;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> KnownNeutrals;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> KnownEnemies;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LastKnownTargetPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LastKnownTargetPositionInLOS;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LastSeenKnownTargetFrom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LastKnownEnemyPosition;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float New_TimeSinceLastSeenCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float New_TimeSinceLastSeenEnemy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float New_TimeSinceLastSeenNeutral;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float New_TimeSinceLastSeenFriendly;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastSeenTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastSeenEnemy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastSeenNeutral;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastSeenFriendly;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PreviousTimeNotSeenTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PreviousTimeNotSeenEnemy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PreviousTimeNotSeenFriendly;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PreviousTimeNotSeenNeutral;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeTrackingTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeTrackingEnemy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeTrackingNeutral;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeTrackingFriendly;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastFriendlyDeath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastFriendlyTookDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastFriendlyStunned;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastEnemyDeath;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastEnemyTookDamage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastEnemyStunned;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EngagementTimeUntilReachedLastBoneZone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BoneRetargetingRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastBoneRetarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastKnownTrackingTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> AITrackingMe;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bHasLOSToTarget: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bCanSeeTarget: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bHasLOSToLastTarget: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bCanSeeLastTarget: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bHasLOSToLastKnownTargetPosition: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 CurrentBoneTargetZoneIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 PreviousBoneTargetZoneIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TargetedBone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> BonesToTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseGrenade* SmokeGrenadeBetweenTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ExposureFromEnemy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EnemyExposureFromUs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RequiredTimeTrackingTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeTrackingHead;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* TrackedTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* LastTrackedTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* LastKnownEnemy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LastMoveVectorFocalPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ADoor* LastTrackedDoor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastHeardNoiseStimulus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LatestNoiseLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AThreatAwarenessActor* LastThreatAwarenessActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSearchingPathAwareness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceGotLastThreatAwarenessActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeUntilFinishedCheckingThreat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIntVector LastLookAtPoint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EPathedAwareness, FPathAwarenessInfo> LatestPathedAwareness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EPathedAwareness, FVector> LastSearchedPathedAwareness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EPathedAwareness, float> PathAwarenessSearchTimeout;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<uint32, EPathedAwareness> PathedAwarenessQueryType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotCharacter*> AllKnownCharacters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AThreatAwarenessActor* NearestThreat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AThreatAwarenessActor* NearestExtremeThreat;
    
public:
    UTargetingComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetLastTrackedTarget(AReadyOrNotCharacter* Target);
    
    UFUNCTION(BlueprintCallable)
    void OnTrackedTargetStartedReloading(APlayerCharacter* Character);
    
    UFUNCTION(BlueprintCallable)
    void OnTrackedTargetKilled(AReadyOrNotCharacter* Instigator, AReadyOrNotCharacter* KilledCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnTrackedTargetIncapacitated(AReadyOrNotCharacter* IncapacitatedCharacter, AReadyOrNotCharacter* InstigatorCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnTrackedTargetExitedSurrender(ACyberneticCharacter* Character, ESurrenderExitType ExitType);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool New_HasEverSeenNeutral() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool New_HasEverSeenFriendly() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool New_HasEverSeenEnemy() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool New_HasEverSeenCharacter() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float New_GetTimeSinceLastSeenNeutral() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float New_GetTimeSinceLastSeenFriendly() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float New_GetTimeSinceLastSeenEnemy() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float New_GetTimeSinceLastSeenCharacter() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTrackingMontagePosition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTrackedInKnownNeutrals(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTrackedInKnownFriendlies(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTrackedInKnownEnemies(AReadyOrNotCharacter* PlayerCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTrackedByKnownFriendly(AReadyOrNotCharacter* Target);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLookingAtFocalPoint(float Tolerance);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasTargetOfType(const TArray<TEnumAsByte<ETargetType>>& TargetType, bool bAllowLastTrackedTarget) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasSeenCharacterFor(AReadyOrNotCharacter* InCharacter, float Seconds) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasLineOfSightToTrackedTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasLineOfSightToLastTrackedTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasLineOfSightToLastKnownTargetPosition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetVisibleKnownFriendlies();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ETargetingCompTracking GetTrackingType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AReadyOrNotCharacter* GetTrackedTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTimeTrackingTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTimeTrackingHead() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTimeSinceLastSeenTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTimeSinceLastSeenNeutral() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTimeSinceLastSeenFriendly() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTimeSinceLastSeenEnemy() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetTargetedBone() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRequiredTrackingTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AThreatAwarenessActor* GetNearestThreat() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AThreatAwarenessActor* GetNearestExtremeThreat() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AReadyOrNotCharacter* GetLastTrackedTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetLastSeenKnownEnemyFrom() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<FName> GetLastNoisesTags();
    
    UFUNCTION(BlueprintCallable)
    FExposedToNoise GetLastNoiseByTag(FName Tag);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetLastKnownTrackingTimeConfig() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetLastKnownEnemyPosition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AReadyOrNotCharacter* GetLastKnownEnemy() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetLastHeardNoiseLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetLastHeardAggressiveNoiseLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetKnownFriendlyCount() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    void ConfigureBoneTargetZones();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanSeeTrackedTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanSeeLastTrackedTarget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanCharacterBeSeen(AReadyOrNotCharacter* InCharacter) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanActorBeSeen(AActor* InActor) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AnyAITrackingMe() const;
    
    UFUNCTION(BlueprintCallable)
    void AddKnownNeutral(AReadyOrNotCharacter* Neutral);
    
    UFUNCTION(BlueprintCallable)
    void AddKnownFriendly(AReadyOrNotCharacter* Friendly);
    
    UFUNCTION(BlueprintCallable)
    void AddKnownEnemy(AReadyOrNotCharacter* Enemy, bool bForce);
    
    UFUNCTION(BlueprintCallable)
    void AddCharacterToSeenMap(AReadyOrNotCharacter* InCharacter);
    
};

