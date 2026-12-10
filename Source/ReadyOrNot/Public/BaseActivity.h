#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "EActivityStatus.h"
#include "EItemCategory.h"
#include "ReceiveAISenseUpdates.h"
#include "Templates/SubclassOf.h"
#include "BaseActivity.generated.h"

class AAIController;
class ABaseItem;
class ACyberneticCharacter;
class ACyberneticController;
class AReadyOrNotCharacter;
class UActivityFiniteStateMachine;
class UBaseActivity;

UCLASS(Abstract, Blueprintable, EditInlineNew, Transient)
class READYORNOT_API UBaseActivity : public UObject, public IReceiveAISenseUpdates {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnStartActivity, UBaseActivity*, Activity, ACyberneticController*, Controller);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnPerformActivity, UBaseActivity*, Activity, ACyberneticController*, Controller, float, DeltaTime);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnFinishActivity, UBaseActivity*, Activity, ACyberneticController*, Controller);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnStartActivity OnStartActivity;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPerformActivity OnPerformActivity;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnFinishActivity OnFinishActivity;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnFinishActivity OnFinishActivity_NoOwner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ActivityName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxActivityTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSuccessOnMaxActivityTimeReached;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ActivityStartDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bNoResetDataOnFinish: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MoveAcceptanceRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OverrideMoveAcceptanceRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GlobalCooldown;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bGlobalCooldownRandomRange: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D GlobalCooldownRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bIsProgressActivity: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bFinishActivityWhenOverriden: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAbortMoveWhenActivityFinished: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAbortMoveWhenActivityOverriden: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAbortActivityIfCannotReachLocation: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAbortActivityIfProjectedLocationFailed: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAbortIfTrackingEnemy: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bPauseIfTrackingEnemy: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bPauseIfRecentlyInCombat: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RecentCombatTimeThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAllowWhileArrested: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bNoMoveActivity: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bIsSquadsRoleActivity: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bResetStateMachineWhenActivityResumed: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAllowPartialMove: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAllowRePathOnInvalidation: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAbortIfNotMovingForAWhile: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAlwaysRequestMove: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bAbortIfSurrendered: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LastBlockedLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRecalculatePathOnBlocked;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSkipDoorMoveOverrideWhenIrrelevant;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ElapsedActivityTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeNotMoving;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ProgressState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceLastAsyncMove;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LastRequestedLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EActivityStatus ActivityStatus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bSearchingPath: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bLastRequestedLocationWaitingForRepath: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastPathLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticController* OwningController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* OwningCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UActivityFiniteStateMachine* ActivityStateMachine;
    
public:
    UBaseActivity();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void StartActivity_Blueprint(AAIController* Owner);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ShouldForceStrafe() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ShouldForceNoStrafe() const;
    
    UFUNCTION(BlueprintCallable)
    void SetLocation(const FVector& NewLocation, bool bRequestMove, FVector CustomExtent);
    
    UFUNCTION(BlueprintCallable)
    void ResetData();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PerformActivity_Blueprint(float DeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool OverrideFocalPoint_Blueprint(FVector& FocalPoint);
    
    UFUNCTION(BlueprintCallable)
    void OnKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnIncapacitated(AReadyOrNotCharacter* IncapacitatedCharacter, AReadyOrNotCharacter* InstigatorCharacter);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSquadsRoleActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsProgressActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNoMoveActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActivityPaused() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActivityInitialized() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsActivityComplete() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasStartedActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasReachedLocation_Custom(const FVector& CustomLocation, float Tolerance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasReachedLocation(float Tolerance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetProgressState() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ACyberneticController* GetOwningController() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName GetMoveStyleOverride() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetLocation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ACyberneticCharacter* GetCharacter() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EActivityStatus GetActivityStatus() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetActiveStateUptime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetActiveStateName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetActiveStateID() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void FinishedActivity_Blueprint(bool bSuccess);
    
    UFUNCTION(BlueprintCallable)
    void EquipWeapon();
    
protected:
    UFUNCTION(BlueprintCallable)
    void EquipSpecificItem(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void EquipItemOfClass(TSubclassOf<ABaseItem> InItemClass);
    
    UFUNCTION(BlueprintCallable)
    void EquipItem(EItemCategory InItemCategory);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanOverrideActivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanBePushed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AllowLocationOverride() const;
    

    // Fix for true pure virtual functions not being implemented
};

