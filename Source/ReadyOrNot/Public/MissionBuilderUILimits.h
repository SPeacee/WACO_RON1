#pragma once
#include "CoreMinimal.h"
#include "MissionBuilderUILimits.generated.h"

USTRUCT(BlueprintType)
struct FMissionBuilderUILimits {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PoliciesProperties;
    
    READYORNOT_API FMissionBuilderUILimits();
};
FORCEINLINE uint32 GetTypeHash(const FMissionBuilderUILimits) { return 0; }

