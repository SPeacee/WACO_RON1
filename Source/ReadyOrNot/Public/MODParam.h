#pragma once
#include "CoreMinimal.h"
#include "MODParam.generated.h"

USTRUCT(BlueprintType)
struct FMODParam {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ParamName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float paramVal;
    
    READYORNOT_API FMODParam();
};

