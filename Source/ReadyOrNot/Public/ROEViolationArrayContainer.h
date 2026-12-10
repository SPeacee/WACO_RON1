#pragma once
#include "CoreMinimal.h"
#include "ROEViolationData.h"
#include "ROEViolationArrayContainer.generated.h"

USTRUCT(BlueprintType)
struct FROEViolationArrayContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FROEViolationData> ROEViolationData;
    
    READYORNOT_API FROEViolationArrayContainer();
};

