#pragma once
#include "CoreMinimal.h"
#include "Engine/EngineBaseTypes.h"
#include "SightSenseTickFunction.generated.h"

class UReadyOrNotAISense_Sight;

USTRUCT(BlueprintType)
struct FSightSenseTickFunction : public FTickFunction {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UReadyOrNotAISense_Sight* Target;
    
    READYORNOT_API FSightSenseTickFunction();
};

template<>
struct TStructOpsTypeTraits<FSightSenseTickFunction> : public TStructOpsTypeTraitsBase2<FSightSenseTickFunction>
{
    enum
    {
        WithCopy = false
    };
};

