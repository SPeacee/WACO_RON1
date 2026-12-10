#pragma once
#include "CoreMinimal.h"
#include "BackendStat.generated.h"

USTRUCT(BlueprintType)
struct FBackendStat {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Type;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    double Count;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Value;
    
    READYORNOT_API FBackendStat();
};

