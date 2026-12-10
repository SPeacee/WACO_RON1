#pragma once
#include "CoreMinimal.h"
#include "ECOOPMode.h"
#include "EntryPoint.h"
#include "LevelFloor.generated.h"

class UTexture2D;

USTRUCT(BlueprintType)
struct FLevelFloor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Number;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture2D> FloorMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FEntryPoint> EntryPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ECOOPMode> ExcludedGameModes;
    
    READYORNOT_API FLevelFloor();
};

