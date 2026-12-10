#pragma once
#include "CoreMinimal.h"
#include "MissionCoreStats.generated.h"

USTRUCT(BlueprintType)
struct FMissionCoreStats {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Score;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Time;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GradePct;
    
    READYORNOT_API FMissionCoreStats();
};

