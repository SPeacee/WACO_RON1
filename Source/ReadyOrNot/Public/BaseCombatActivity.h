#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BaseActivity.h"
#include "EStunType.h"
#include "ScriptedFireAt.h"
#include "ScriptedLookAt.h"
#include "Templates/SubclassOf.h"
#include "BaseCombatActivity.generated.h"

class AActor;
class ABaseMagazineWeapon;
class ACyberneticController;
class AReadyOrNotCharacter;
class UBaseCombatMoveActivity;
class UChargeCombatMove;
class UCommitSuicideActivity;
class UCompliantActivity;
class UDuelingCombatMove;
class UFlankingCombatMove;
class UFleeingCombatMove;
class UHardCoverCombatMove;
class UIntimidateNearbyCivilianActivity;
class UPickupItemActivity;
class UPlayDeadActivity;
class UPushCombatMove;
class UReloadSafelyActivity;
class URepositionCombatMove;
class USuppressionCombatMove;
class UTraverseHoleActivity;

UCLASS(Abstract, Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UBaseCombatActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTrackNewEnemy, AReadyOrNotCharacter*, NewTrackedEnemy);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTrackNewEnemy OnTrackNewEnemy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FScriptedFireAt CurrentScriptedFireAt;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FScriptedLookAt CurrentScriptedLookAt;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FleeDesire;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSincePerformingAnyCombatMove;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimePerformingAnyCombatMove;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTraverseHoleActivity* TraverseHoleActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBaseCombatMoveActivity* CombatMoveActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBaseCombatMoveActivity* PreviousCombatMoveActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UHardCoverCombatMove* HardCoverCombatMove;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDuelingCombatMove* DuelingCombatMove;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFlankingCombatMove* FlankingCombatMove;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USuppressionCombatMove* SuppressionCombatMove;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPushCombatMove* PushCombatMove;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UChargeCombatMove* ChargeCombatMove;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFleeingCombatMove* FleeingCombatMove;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URepositionCombatMove* RepositionCombatMove;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CoverLandmarkEvaluationCooldown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* LastTrackedEnemy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPickupItemActivity* PickupItemActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReloadSafelyActivity* ReloadSafelyActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlayDeadActivity* PlayDeadActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCommitSuicideActivity* CommitSuicideActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIntimidateNearbyCivilianActivity* IntimidateNearbyCivilianActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCompliantActivity* CompliantActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBaseActivity* RallyToActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBaseActivity* RegroupActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBaseActivity* BreachAndClearActivity;
    
public:
    UBaseCombatActivity();

protected:
    UFUNCTION(BlueprintCallable)
    void TrackEnemyKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
    UFUNCTION(BlueprintCallable)
    void TrackEnemyFire(AReadyOrNotCharacter* FromCharacter, ABaseMagazineWeapon* Weapon, FVector fireDirection);
    
public:
    UFUNCTION(BlueprintCallable)
    void StopScriptedLook();
    
    UFUNCTION(BlueprintCallable)
    void StopScriptedFire();
    
    UFUNCTION(BlueprintCallable)
    void StartRunningCombatMove(UBaseCombatMoveActivity* CombatMove);
    
    UFUNCTION(BlueprintCallable)
    void ScriptedLookAtLocation(FVector InLocation, float InTime);
    
    UFUNCTION(BlueprintCallable)
    void ScriptedLookAtActor(AActor* InActor, float InTime);
    
    UFUNCTION(BlueprintCallable)
    void ScriptedFireAtLocation(FVector InLocation, float InTime, bool bOverrideTarget, float AccuracyPenaltyMultiplier, bool bInfiniteAmmo);
    
    UFUNCTION(BlueprintCallable)
    void ScriptedFireAtActor(AActor* InActor, float InTime, bool bOverrideTarget, float AccuracyPenaltyMultiplier, bool bInfiniteAmmo);
    
    UFUNCTION(BlueprintCallable)
    void ResetTimeSpentEngagingOnTarget();
    
protected:
    UFUNCTION(BlueprintCallable)
    void PlayDeadStarted(UBaseActivity* Activity, ACyberneticController* Controller);
    
    UFUNCTION(BlueprintCallable)
    void PlayDeadFinished(UBaseActivity* Activity, ACyberneticController* Controller);
    
    UFUNCTION(BlueprintCallable)
    void PerformStrafeLogic(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void PerformNoStrafeLogic(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void OnTakeDamage(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* DamagedCharacter, AActor* DamageCauser, float Damage, float HealthRemaining);
    
    UFUNCTION(BlueprintCallable)
    void OnSuicideFakeOutSuccess();
    
    UFUNCTION(BlueprintCallable)
    void OnStunned(AReadyOrNotCharacter* StunnedCharacter, float Duration, EStunType StunType, AActor* DamageCauser);
    
    UFUNCTION(BlueprintCallable)
    void OnRequestCoverLandmark();
    
    UFUNCTION(BlueprintCallable)
    void OnRequestCover();
    
    UFUNCTION(BlueprintCallable)
    void OnNoCoverFound();
    
    UFUNCTION(BlueprintCallable)
    void OnCoverLandmarkExit();
    
    UFUNCTION(BlueprintCallable)
    void OnCoverFound();
    
    UFUNCTION(BlueprintCallable)
    void OnCoverExit();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTryingToFireAtScriptedActor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRunningCombatMoveActivity(UClass* Class) const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFocusingOnActor(const AActor* InActor) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetFailureCountForCombatMove(TSubclassOf<UBaseCombatMoveActivity> CombatMoveClass) const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UBaseCombatMoveActivity* GetCombatMoveActivity() const;
    
    UFUNCTION(BlueprintCallable)
    void FinishCombatMove(bool bSuccess);
    
protected:
    UFUNCTION(BlueprintCallable)
    void EnterStrafeState();
    
    UFUNCTION(BlueprintCallable)
    void EnterNoStrafeState();
    
public:
    UFUNCTION(BlueprintCallable)
    void DisableWeaponSwitching(bool bDisabled);
    
};

