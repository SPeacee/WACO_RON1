#pragma once
#include "CoreMinimal.h"
#include "EUniversalStatType.h"
#include "UniversalStat.generated.h"

USTRUCT(BlueprintType)
struct FUniversalStat {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EUniversalStatType StatType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 IntegerValue;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FloatValue;
    
    READYORNOT_API FUniversalStat();
};

