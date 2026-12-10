#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "CrossplayWarningWidget.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API UCrossplayWarningWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UCrossplayWarningWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetUseCountdown(bool bInUseCountdown);
    
};

