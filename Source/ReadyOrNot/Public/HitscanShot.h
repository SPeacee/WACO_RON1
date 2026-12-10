#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "HitscanShot.generated.h"

USTRUCT(BlueprintType)
struct FHitscanShot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Direction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Seed;
    
    READYORNOT_API FHitscanShot();
};

