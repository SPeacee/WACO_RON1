#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "LevelEndingsData.generated.h"

USTRUCT(BlueprintType)
struct FLevelEndingsData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LevelName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString GameMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagQuery Query;
    
    READYORNOT_API FLevelEndingsData();
};

