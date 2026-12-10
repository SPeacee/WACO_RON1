#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "AnimNotify_SetHoleTraversalPose.generated.h"

class UAnimSequence;

UCLASS(Blueprintable, CollapseCategories)
class READYORNOT_API UAnimNotify_SetHoleTraversalPose : public UAnimNotify {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimSequence* Pose;
    
public:
    UAnimNotify_SetHoleTraversalPose();

};

