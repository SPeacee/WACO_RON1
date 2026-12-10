#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "MenuWidget.generated.h"

class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class UMenuWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UMenuWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void PlayWidgetAnimation_Internal(UWidgetAnimation* InWidgetAnimation, bool bRestartIfAlreadyPlaying);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BP_OnShow() const;
    
};

