#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "TextAndProgressWidget.generated.h"

class UImage;
class URichTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class UTextAndProgressWidget : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* Text;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* RedLine;
    
public:
    UTextAndProgressWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool BP_SetText(const FText& InText);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool BP_SetProgress(float InProgress);
    
};

