#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "BaseSquadsActivity.h"
#include "BreachAndClearData.h"
#include "CyberneticCharacterArrayContainer.h"
#include "EDoorBreachType.h"
#include "EDoorScanMethod.h"
#include "BreachAndClearSquadsActivity.generated.h"

class ACyberneticCharacter;
class ACyberneticController;
class ADoor;
class AReadyOrNotCharacter;
class UBaseActivity;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UBreachAndClearSquadsActivity : public UBaseSquadsActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag LeaderTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag SupportTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBreachAndClearData BreachAndClearData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> VoiceLinesToForceStop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxTimeWaitingForVoiceOver;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSpentWaitingOnVoiceOver;
    
    UBreachAndClearSquadsActivity();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool ShouldScan();
    
    UFUNCTION(BlueprintCallable)
    void SetUseGrenade(bool bInUseGrenade);
    
    UFUNCTION(BlueprintCallable)
    void SetupStackups();
    
    UFUNCTION(BlueprintCallable)
    void SetupBreach();
    
    UFUNCTION(BlueprintCallable)
    void SetShouldPeekDoor(bool bShouldPeek);
    
    UFUNCTION(BlueprintCallable)
    void SetScanMethod(EDoorScanMethod ScanMethod);
    
    UFUNCTION(BlueprintCallable)
    void SetBreachMethod(EDoorBreachType BreachType);
    
    UFUNCTION(BlueprintCallable)
    void ReportMemberStackupComplete(ACyberneticCharacter* SquadMember);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PerformStackupStage(const float DeltaTime, const float Uptime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PerformScanStage(const float DeltaTime, const float Uptime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PerformClearStage(const float DeltaTime, const float Uptime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PerformBreachStage(const float DeltaTime, const float Uptime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PerformBreachAndUseItemStage(const float DeltaTime, const float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void OnVoiceLineFinished(AReadyOrNotCharacter* Character);
    
    UFUNCTION(BlueprintCallable)
    void OnThrowerFinished(UBaseActivity* Activity, ACyberneticController* Controller);
    
    UFUNCTION(BlueprintCallable)
    void OnScannerFinished(UBaseActivity* Activity, ACyberneticController* Controller);
    
    UFUNCTION(BlueprintCallable)
    void OnBreacherFinished(UBaseActivity* Activity, ACyberneticController* Controller);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsScanFinished();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsClearFinished();
    
    UFUNCTION(BlueprintCallable)
    void GetValidBreachItemMethods(TMap<EDoorBreachType, FCyberneticCharacterArrayContainer>& OutBreachTypes);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName GetTargetRoomName();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    ADoor* GetTargetDoor();
    
    UFUNCTION(BlueprintCallable)
    ACyberneticCharacter* GetLeader();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExitStackupStage();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EnterStackupStage();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EnterScanStage();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EnterPeekStage();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EnterClearStage();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EnterClearedStage();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EnterBreachStage();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EnterBreachAndUseItemStage();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanPerformPeek();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanPerformClear();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanPerformBreach();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanBreachAndUseItem();
    
};

