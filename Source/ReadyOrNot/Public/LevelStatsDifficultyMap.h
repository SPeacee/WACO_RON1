#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "BasicLevelStats.h"
#include "LevelStatsDifficultyMap.generated.h"

USTRUCT(BlueprintType)
struct FLevelStatsDifficultyMap {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGameplayTag, FBasicLevelStats> LevelStatsForDifficulty;
    
    READYORNOT_API FLevelStatsDifficultyMap();
};

