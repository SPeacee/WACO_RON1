#pragma once
#include "CoreMinimal.h"
#include "TeamStackUpActivity.h"
#include "TeamBreachAndClearActivity.generated.h"

class ABaseGrenade;
class ABaseItem;
class ACyberneticCharacter;
class ACyberneticController;
class AGrenadeProjectile;
class AReadyOrNotCharacter;
class UBaseActivity;
class UTeamBreachAndClearActivity;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UTeamBreachAndClearActivity : public UTeamStackUpActivity {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FBreachAndClearComplete, UTeamBreachAndClearActivity*, Activity, bool, bAuto);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBreachAndClearComplete OnCleared;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* ClearingLeader;
    
public:
    UTeamBreachAndClearActivity();

protected:
    UFUNCTION(BlueprintCallable)
    bool ShouldScan() const;
    
private:
    UFUNCTION(BlueprintCallable)
    void PerformScanStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void PerformClearStage(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void PerformBreachStage(float DeltaTime, float Uptime);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnLeaderItemPrimaryUse(AReadyOrNotCharacter* ItemOwner, ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void OnLeaderGrenadeProjectileDetonated(AGrenadeProjectile* InGrenadeProjectile);
    
    UFUNCTION(BlueprintCallable)
    void OnLeaderGrenadeDetonated(ABaseGrenade* InGrenade);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnDoorScanFinished(UBaseActivity* Activity, ACyberneticController* Controller);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnDoorBreachFinished(UBaseActivity* InActivity, ACyberneticController* InController);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnDoorBreacherReady();
    
    UFUNCTION(BlueprintCallable)
    void OnDoorBreacherBreaching();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnDoorBreachActivityFinished(UBaseActivity* InActivity, ACyberneticController* InController);
    
private:
    UFUNCTION(BlueprintCallable)
    bool IsScanFinished() const;
    
public:
    UFUNCTION(BlueprintCallable)
    bool IsFinishedClearing() const;
    
private:
    UFUNCTION(BlueprintCallable)
    void EnterScanStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterClearStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterClearedStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterBreachStage();
    
protected:
    UFUNCTION(BlueprintCallable)
    bool CanPerformClear() const;
    
    UFUNCTION(BlueprintCallable)
    bool CanPerformBreach() const;
    
};

