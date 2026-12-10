#pragma once
#include "CoreMinimal.h"
#include "EObjectPoolReuseSetting.h"
#include "PlatformPoolSettings.generated.h"

USTRUCT(BlueprintType)
struct FPlatformPoolSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PoolSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ActorMaxLifetime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EObjectPoolReuseSetting ReuseSetting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bReturnToPoolAfterPhysicsHit;
    
    OBJECTPOOLER_API FPlatformPoolSettings();
};

