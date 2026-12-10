#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Info.h"
#include "ECOOPMode.h"
#include "EHiddenObjectiveUnlockMethod.h"
#include "EObjectiveStatus.h"
#include "ObjectiveDelegateDelegate.h"
#include "Templates/SubclassOf.h"
#include "Objective.generated.h"

class AObjective;
class AReadyOrNotCharacter;
class AReportableActor;
class UFMODEvent;
class UObject;
class UScoringComponent;

UCLASS(Abstract, Blueprintable)
class READYORNOT_API AObjective : public AInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UScoringComponent* ScoringComponent;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FObjectiveDelegate OnObjectiveUpdated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* ObjectiveCompleteAudio;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* ObjectiveFailedAudio;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ObjectiveName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ObjectiveDescription;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECOOPMode LockedToMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFailureEndsMission;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHiddenObjective;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowCompletionWhileHidden;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EHiddenObjectiveUnlockMethod UnlockMethod;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AReportableActor> UnlockingReportableClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AObjective> UnlockingObjectiveClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUnlockOnFailure;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReportableActor* UnlockingReportable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AObjective* UnlockingObjective;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_ObjectiveStatus, meta=(AllowPrivateAccess=true))
    EObjectiveStatus ObjectiveStatus;
    
public:
    AObjective(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void TickObjective_BP();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnUnlockingReportableReported(AReportableActor* ReportableActor, AReadyOrNotCharacter* Reporter);
    
    UFUNCTION(BlueprintCallable)
    void OnUnlockingObjectiveUpdated(AObjective* Objective);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_ObjectiveStatus();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnObjectiveFailed();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnObjectiveCreated();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnObjectiveCompleted();
    
    UFUNCTION(BlueprintCallable)
    void ObjectiveFailed();
    
    UFUNCTION(BlueprintCallable)
    void ObjectiveCompleted();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_UnlockObjective();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsObjectiveInProgress() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsObjectiveFailed() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsObjectiveCompleted() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EObjectiveStatus GetObjectiveStatus() const;
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TArray<AObjective*> GetObjectivesOfClass(const UObject* WorldContextObject, TSubclassOf<AObjective> ObjectiveClass);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetFormattedName();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetFormattedDescription();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void FailObjectivesOfClass(const UObject* WorldContextObject, TSubclassOf<AObjective> ObjectiveClass);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void CompleteObjectivesOfClass(const UObject* WorldContextObject, TSubclassOf<AObjective> ObjectiveClass);
    
};

