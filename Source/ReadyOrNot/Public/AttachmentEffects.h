#pragma once
#include "CoreMinimal.h"
#include "AttachmentEffects.generated.h"

USTRUCT(BlueprintType)
struct FAttachmentEffects {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText EffectText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEffectIsPos;
    
    READYORNOT_API FAttachmentEffects();
};

