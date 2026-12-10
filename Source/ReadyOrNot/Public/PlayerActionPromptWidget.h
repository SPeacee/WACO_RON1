#pragma once
#include "CoreMinimal.h"
#include "BaseWidget.h"
#include "PlayerActionPromptWidget.generated.h"

class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UPlayerActionPromptWidget : public UBaseWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ActionText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* Anim_OnShow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bInUse: 1;
    
public:
    UPlayerActionPromptWidget();

    UFUNCTION(BlueprintCallable)
    void UpdateText(const FText& InText, bool bAnimate, bool bLoopAnimation);
    
    UFUNCTION(BlueprintCallable)
    void SetUIScaling();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshWidget();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnScalingSet(float Scale);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsInUse() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetActionText() const;
    
    UFUNCTION(BlueprintCallable)
    void ClearText();
    
};

