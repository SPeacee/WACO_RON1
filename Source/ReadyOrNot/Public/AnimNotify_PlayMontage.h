#pragma once
#include "CoreMinimal.h"
#include "Animation/AnimNotifies/AnimNotify.h"
#include "AnimNotify_PlayMontage.generated.h"

class UAnimMontage;

UCLASS(Blueprintable, CollapseCategories)
class READYORNOT_API UAnimNotify_PlayMontage : public UAnimNotify {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* Montage;
    
public:
    UAnimNotify_PlayMontage();

};

