#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "BasicLevelStats.generated.h"

USTRUCT(BlueprintType)
struct FBasicLevelStats {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BestRating;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BestTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 TimesCompleted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag Difficulty;
    
    READYORNOT_API FBasicLevelStats();
};

