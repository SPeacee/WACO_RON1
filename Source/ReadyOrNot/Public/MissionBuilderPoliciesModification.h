#pragma once
#include "CoreMinimal.h"
#include "EMissionBuilderPoliciesModificationType.h"
#include "MissionBuilderPoliciesModification.generated.h"

USTRUCT(BlueprintType)
struct FMissionBuilderPoliciesModification {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PoliciesProperties;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EMissionBuilderPoliciesModificationType> PoliciesModificationType;
    
    READYORNOT_API FMissionBuilderPoliciesModification();
};

