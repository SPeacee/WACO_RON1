#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "FootIKStruct.generated.h"

USTRUCT(BlueprintType)
struct FFootIKStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Offset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator FootRotation;
    
    READYORNOT_API FFootIKStruct();
};

