#pragma once
#include "CoreMinimal.h"
#include "RoNPlayerStanceAnim.generated.h"

class UAnimSequence;

USTRUCT(BlueprintType)
struct FRoNPlayerStanceAnim {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* Stand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* Crouch;
    
    READYORNOT_API FRoNPlayerStanceAnim();
};

