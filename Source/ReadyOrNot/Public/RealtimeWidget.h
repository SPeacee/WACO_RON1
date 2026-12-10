#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "RealtimeWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API URealtimeWidget : public UUserWidget {
    GENERATED_BODY()
public:
    URealtimeWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSynchronizeProperties();
    
};

