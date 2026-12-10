#pragma once
#include "CoreMinimal.h"
#include "CompletedMissionStats.generated.h"

USTRUCT(BlueprintType)
struct FCompletedMissionStats {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ScoreCasual;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ScoreStandard;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ScoreHard;
    
    READYORNOT_API FCompletedMissionStats();
};

