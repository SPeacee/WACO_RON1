#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "BreachAndClearActivity.generated.h"

class ACyberneticCharacter;
class ACyberneticController;
class AStackUpActor;
class UBreachAndClearSquadsActivity;
class UDoorBreachActivity;
class UDoorInteractionActivity;
class UFallInActivity;
class UScanDoorActivity;
class UThrowGrenadeThroughDoorActivity;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API UBreachAndClearActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AStackUpActor* StackUpActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCanShoot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bBreachDoorInOneKick;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> VoiceOverWhiteList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> VoiceOverPrefixWhiteList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UBreachAndClearSquadsActivity* SquadsActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UFallInActivity* FallInActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UDoorBreachActivity* DoorBreachActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UDoorInteractionActivity* DoorInteractionActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UThrowGrenadeThroughDoorActivity* ThrowGrenadeActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UScanDoorActivity* DoorScanActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* StackUpFollowingCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* ClearFollowingCharacter;
    
    UBreachAndClearActivity();

    UFUNCTION(BlueprintCallable)
    bool ShouldThrowGrenade();
    
    UFUNCTION(BlueprintCallable)
    bool ShouldScan();
    
    UFUNCTION(BlueprintCallable)
    void PerformThrowGrenadeStage(const float DeltaTime, const float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void PerformStackupStage(const float DeltaTime, const float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void PerformScanStage(const float DeltaTime, const float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void PerformClearStage(const float DeltaTime, const float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void PerformBreachStage(const float DeltaTime, const float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void OnThrowGrenadeComplete();
    
    UFUNCTION(BlueprintCallable)
    void OnScanEnded();
    
    UFUNCTION(BlueprintCallable)
    void OnBreachEnded();
    
    UFUNCTION(BlueprintCallable)
    bool IsScanFinished();
    
    UFUNCTION(BlueprintCallable)
    bool IsClearFinished();
    
    UFUNCTION(BlueprintCallable)
    void ExitPeekStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterThrowGrenadeStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterStackupStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterScanStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterPeekStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterClearStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterClearedStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterBreachStage();
    
    UFUNCTION(BlueprintCallable)
    void CleanUpBreachDelegates(UBaseActivity* Activity, ACyberneticController* Controller);
    
    UFUNCTION(BlueprintCallable)
    bool CanReturnToStackup();
    
    UFUNCTION(BlueprintCallable)
    bool CanPerformPeek();
    
    UFUNCTION(BlueprintCallable)
    bool CanPerformClear();
    
    UFUNCTION(BlueprintCallable)
    bool CanPerformBreach();
    
};

