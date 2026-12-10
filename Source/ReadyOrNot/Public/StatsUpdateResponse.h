#pragma once
#include "CoreMinimal.h"
#include "BackendStatUpdateResponse.h"
#include "StatsUpdateResponse.generated.h"

USTRUCT(BlueprintType)
struct FStatsUpdateResponse {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 ErrorCode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Message;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FBackendStatUpdateResponse> Results;
    
    READYORNOT_API FStatsUpdateResponse();
};

