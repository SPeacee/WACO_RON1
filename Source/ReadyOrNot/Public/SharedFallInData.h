#pragma once
#include "CoreMinimal.h"
#include "SharedTeamData.h"
#include "SharedFallInData.generated.h"

USTRUCT(BlueprintType)
struct FSharedFallInData : public FSharedTeamData {
    GENERATED_BODY()
public:
    READYORNOT_API FSharedFallInData();
};

