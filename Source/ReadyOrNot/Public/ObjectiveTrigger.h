#pragma once
#include "CoreMinimal.h"
#include "EObjectiveStatus.h"
#include "Templates/SubclassOf.h"
#include "ObjectiveTrigger.generated.h"

class AObjective;

USTRUCT(BlueprintType)
struct FObjectiveTrigger {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AObjective> ObjectiveClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EObjectiveStatus TriggerStatus;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AObjective* Objective;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTriggered;
    
    READYORNOT_API FObjectiveTrigger();
};

