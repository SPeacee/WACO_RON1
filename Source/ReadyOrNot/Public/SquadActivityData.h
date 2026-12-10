#pragma once
#include "CoreMinimal.h"
#include "SquadActivityData.generated.h"

class UBaseSquadsActivity;

USTRUCT(BlueprintType)
struct FSquadActivityData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBaseSquadsActivity* SquadsActivity;
    
    READYORNOT_API FSquadActivityData();
};

