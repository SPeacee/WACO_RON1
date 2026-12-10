#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "OptionsButtonWithStatus.generated.h"

class URichTextBlock;
class UUserWidget;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UOptionsButtonWithStatus : public UCommonUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* Button;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* StatusText;
    
    UOptionsButtonWithStatus();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetWidgetStatus(const FText& NewStatus);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetCheckedState(bool bChecked);
    
};

