#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "LoadoutUnitSelectWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API ULoadoutUnitSelectWidget : public UUserWidget {
    GENERATED_BODY()
public:
    ULoadoutUnitSelectWidget();

    UFUNCTION(BlueprintCallable)
    void Init();
    
};

