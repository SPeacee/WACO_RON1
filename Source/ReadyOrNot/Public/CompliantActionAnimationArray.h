#pragma once
#include "CoreMinimal.h"
#include "CompliantActionAnimationArray.generated.h"

class UAnimMontage;

USTRUCT(BlueprintType)
struct FCompliantActionAnimationArray {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UAnimMontage*> Animations;
    
    READYORNOT_API FCompliantActionAnimationArray();
};

