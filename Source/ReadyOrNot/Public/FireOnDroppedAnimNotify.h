#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "FireOnDroppedAnimNotify.generated.h"

UCLASS(Blueprintable, CollapseCategories)
class READYORNOT_API UFireOnDroppedAnimNotify : public UAnimNotify {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ChanceToFire;
    
public:
    UFireOnDroppedAnimNotify();

};

