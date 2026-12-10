#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "SetControlRotationToCamBoneAnimNotify.generated.h"

UCLASS(Blueprintable, CollapseCategories)
class READYORNOT_API USetControlRotationToCamBoneAnimNotify : public UAnimNotify {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName CameraBoneName;
    
public:
    USetControlRotationToCamBoneAnimNotify();

};

