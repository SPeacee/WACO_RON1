#pragma once
#include "CoreMinimal.h"
#include "RoNPlayerStanceIdleVariants.generated.h"

class UAnimSequence;

USTRUCT(BlueprintType)
struct FRoNPlayerStanceIdleVariants {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UAnimSequence*> Stand;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UAnimSequence*> Crouch;
    
    READYORNOT_API FRoNPlayerStanceIdleVariants();
};

