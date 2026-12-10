#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "AxisMappingStruct.generated.h"

USTRUCT(BlueprintType)
struct FAxisMappingStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName MappingName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FKey Key;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Scale;
    
    INPUTREMAPPING_API FAxisMappingStruct();
};

