#pragma once
#include "CoreMinimal.h"
#include "Objective.h"
#include "ReportReportableByTag.generated.h"

class AReadyOrNotCharacter;
class AReportableActor;

UCLASS(Blueprintable)
class READYORNOT_API AReportReportableByTag : public AObjective {
    GENERATED_BODY()
public:
private:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 NumReportsToComplete;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 CurrentReportCount;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ReportTag;
    
    AReportReportableByTag(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnReportableReported(AReportableActor* Reportable, AReadyOrNotCharacter* Reporter);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasReportedReportableByTag(const FName& Tag);
    
};

