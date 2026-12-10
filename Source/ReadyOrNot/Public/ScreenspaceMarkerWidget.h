#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "ScreenspaceMarkerWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UScreenspaceMarkerWidget : public UCommonUserWidget {
    GENERATED_BODY()
public:
    UScreenspaceMarkerWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowWidget();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HideWidget();
    
};

