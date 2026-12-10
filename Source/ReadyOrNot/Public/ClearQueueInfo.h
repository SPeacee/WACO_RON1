#pragma once
#include "CoreMinimal.h"
#include "ClearQueueInfo.generated.h"

class ADoor;
class AThreatAwarenessActor;

USTRUCT(BlueprintType)
struct FClearQueueInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ADoor*, AThreatAwarenessActor*> Data;
    
    READYORNOT_API FClearQueueInfo();
};

