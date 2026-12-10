#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "AnimNotify_SetCoverIdlePose.generated.h"

class UAnimSequence;

UCLASS(Blueprintable, CollapseCategories)
class READYORNOT_API UAnimNotify_SetCoverIdlePose : public UAnimNotify {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* Pose;
    
    UAnimNotify_SetCoverIdlePose();

};

