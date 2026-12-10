#pragma once
#include "CoreMinimal.h"
#include "SquadActionDecisionContext.generated.h"

class ASquadManager;
class UWorld;

USTRUCT(BlueprintType)
struct FSquadActionDecisionContext {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ASquadManager* SquadManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWorld* World;
    
    READYORNOT_API FSquadActionDecisionContext();
};

