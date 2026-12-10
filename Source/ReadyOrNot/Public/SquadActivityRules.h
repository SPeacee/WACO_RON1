#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "SquadActivityRules.generated.h"

class UBaseSquadsActivity;

USTRUCT(BlueprintType)
struct FSquadActivityRules {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UBaseSquadsActivity> SquadsActivityClass;
    
    READYORNOT_API FSquadActivityRules();
};

