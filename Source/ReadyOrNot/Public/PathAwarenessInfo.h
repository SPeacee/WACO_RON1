#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "PathAwarenessInfo.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FPathAwarenessInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Actor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector SensedFrom;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Age;
    
    READYORNOT_API FPathAwarenessInfo();
};

