#pragma once
#include "CoreMinimal.h"
#include "CommonRichTextBlock.h"
#include "ReadyOrNotCommonRichTextBlock.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotCommonRichTextBlock : public UCommonRichTextBlock {
    GENERATED_BODY()
public:
    UReadyOrNotCommonRichTextBlock();

    UFUNCTION(BlueprintCallable)
    void SuspendTextScroll();
    
    UFUNCTION(BlueprintCallable)
    void StartTextScroll();
    
    UFUNCTION(BlueprintCallable)
    void ResetTextScroll();
    
};

