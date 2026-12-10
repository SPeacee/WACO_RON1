#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimInstanceProxy.h"
#include "ReadyOrNotAnimInstanceProxyTP.generated.h"

USTRUCT(BlueprintType)
struct FReadyOrNotAnimInstanceProxyTP : public FAnimInstanceProxy {
    GENERATED_BODY()
public:
    READYORNOT_API FReadyOrNotAnimInstanceProxyTP();
};

