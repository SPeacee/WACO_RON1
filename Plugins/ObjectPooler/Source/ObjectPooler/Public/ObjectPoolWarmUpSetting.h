#pragma once
#include "CoreMinimal.h"
#include "ObjectPoolWarmUpSetting.generated.h"

USTRUCT(BlueprintType)
struct FObjectPoolWarmUpSetting {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bEnabled: 1;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint16 WarmUpAcross;
    
    OBJECTPOOLER_API FObjectPoolWarmUpSetting();
};

