#pragma once
#include "CoreMinimal.h"
#include "StatsLoginResponse.generated.h"

USTRUCT(BlueprintType)
struct FStatsLoginResponse {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ErrorCode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Message;
    
    READYORNOT_API FStatsLoginResponse();
};

