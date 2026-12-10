#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "CoverDirection.generated.h"

USTRUCT(BlueprintType)
struct FCoverDirection {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Left;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Right;
    
    DYNAMICCOVERSYSTEM_API FCoverDirection();
};

