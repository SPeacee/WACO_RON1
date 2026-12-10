#pragma once
#include "CoreMinimal.h"
#include "RoNPlayerRunDirThresholdData.generated.h"

USTRUCT(BlueprintType)
struct FRoNPlayerRunDirThresholdData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FwdRunThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LeftRunThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RightRunThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BwdRunThreshold;
    
    READYORNOT_API FRoNPlayerRunDirThresholdData();
};

