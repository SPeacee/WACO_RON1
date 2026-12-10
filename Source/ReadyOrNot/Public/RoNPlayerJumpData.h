#pragma once
#include "CoreMinimal.h"
#include "RoNPlayerJumpData.generated.h"

class UAnimSequence;

USTRUCT(BlueprintType)
struct FRoNPlayerJumpData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* JumpStart;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* JumpLoop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* JumpRecovery;
    
    READYORNOT_API FRoNPlayerJumpData();
};

