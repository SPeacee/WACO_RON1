#pragma once
#include "CoreMinimal.h"
#include "Components/RichTextBlockDecorator.h"
#include "CommonInputRichTextDecorator.generated.h"

UCLASS(Abstract, Blueprintable)
class READYORNOT_API UCommonInputRichTextDecorator : public URichTextBlockDecorator {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LineHeightPercentOffset;
    
    UCommonInputRichTextDecorator();

};

