#pragma once
#include "CoreMinimal.h"
#include "RoNPlayerStanceAimOffset.generated.h"

class UAimOffsetBlendSpace;

USTRUCT(BlueprintType)
struct FRoNPlayerStanceAimOffset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAimOffsetBlendSpace* Stand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAimOffsetBlendSpace* Crouch;
    
    READYORNOT_API FRoNPlayerStanceAimOffset();
};

