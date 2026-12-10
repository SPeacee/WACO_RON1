#pragma once
#include "CoreMinimal.h"
#include "AnimatedIconWidget.h"
#include "AnimatedIconWidgetWithActionPrompt.generated.h"

class UImage;
class UOverlay;
class UPlayerActionPromptWidget;
class UVerticalBox;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API UAnimatedIconWidgetWithActionPrompt : public UAnimatedIconWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UVerticalBox* VerticalBox;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UOverlay* InteractIcon_Overlay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UOverlay* PlayerActionPrompt_Container;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPlayerActionPromptWidget* PlayerActionPrompt_Widget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPlayerActionPromptWidget* PlayerActionPrompt_Widget2;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPlayerActionPromptWidget* PlayerActionPrompt_Widget3;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPlayerActionPromptWidget* PlayerActionPrompt_Widget4;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UImage* ActionPromptBackground_Image;
    
public:
    UAnimatedIconWidgetWithActionPrompt();

};

