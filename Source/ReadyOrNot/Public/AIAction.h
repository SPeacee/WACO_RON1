#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "AIActionData.h"
#include "ERonNavigationQueryResult.h"
#include "AIAction.generated.h"

class AAIController;
class ACyberneticCharacter;
class ACyberneticController;
class AReadyOrNotCharacter;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API UAIAction : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> Tags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACyberneticController* OwningController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LastMoveRequestPathID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 LastMoveRequestMoveID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAbortActionOnPathingError;
    
public:
    UAIAction();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool WantsAbort() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void Tick_Blueprint(float DeltaTime);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool ShouldPerformAction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool ShouldForcePerformAction();
    
protected:
    UFUNCTION(BlueprintCallable)
    void RequestMove(FVector Location, float AcceptanceRadius);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnTakenDamage_Blueprint(float Damage, AReadyOrNotCharacter* Instigator);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSucceededToConsider_Blueprint();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPathFound_Blueprint(int32 PathId, ERonNavigationQueryResult Result);
    
    UFUNCTION(BlueprintCallable)
    void OnPathFound(int32 PathId, ERonNavigationQueryResult Result);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnMoveComplete_Blueprint(AAIController* Controller, int32 RequestID);
    
    UFUNCTION(BlueprintCallable)
    void OnMoveComplete(AAIController* Controller, int32 RequestID);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFailedToConsider_Blueprint();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCreate_Blueprint(ACyberneticController* Controller);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitAction_Blueprint(ACyberneticController* Controller);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasTag(const FName Tag) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FName GetMoveStyleOverride() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ACyberneticCharacter* GetCharacter() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetActionRunCount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FAIActionData GetActionData() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GatherDebugInfo() const;
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void EndAction_Blueprint();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BeginAction_Blueprint();
    
public:
    UFUNCTION(BlueprintCallable)
    void AbortAction();
    
};

