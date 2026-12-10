#pragma once
#include "CoreMinimal.h"
#include "Animation/BoneReference.h"
#include "OrientationWarpingSpineBoneSettings.generated.h"

USTRUCT(BlueprintType)
struct FOrientationWarpingSpineBoneSettings {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    FBoneReference bone;
    
    CUSTOMANIMNODE_API FOrientationWarpingSpineBoneSettings();
};

