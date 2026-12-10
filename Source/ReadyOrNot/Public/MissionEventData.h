#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "MissionEventData.generated.h"

class UMissionEventCondition;

USTRUCT(BlueprintType)
struct FMissionEventData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer Targets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllConditionsRequired;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UMissionEventCondition*> Conditions;
    
    READYORNOT_API FMissionEventData();
};

