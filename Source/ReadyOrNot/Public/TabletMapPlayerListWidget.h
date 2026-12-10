#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "TabletMapPlayerListWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UTabletMapPlayerListWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UTabletMapPlayerListWidget();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FString> GetPlayerList() const;
    
};

