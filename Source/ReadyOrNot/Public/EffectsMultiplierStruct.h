#pragma once
#include "CoreMinimal.h"
#include "EffectsMultiplierStruct.generated.h"

USTRUCT(BlueprintType)
struct FEffectsMultiplierStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldReverse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Multiplier;
    
    READYORNOT_API FEffectsMultiplierStruct();
};

