#pragma once
#include "CoreMinimal.h"
#include "AnimDebugRoute.generated.h"

class AAnimDebugLocoPoint;

USTRUCT(BlueprintType)
struct FAnimDebugRoute {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAnimDebugLocoPoint* LocoPoint;
    
    READYORNOT_API FAnimDebugRoute();
};

