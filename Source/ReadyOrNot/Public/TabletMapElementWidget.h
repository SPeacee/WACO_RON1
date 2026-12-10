#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "TabletMapElementWidget.generated.h"

class APlayerState;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UTabletMapElementWidget : public UUserWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerState* DrawingPlayerState;
    
public:
    UTabletMapElementWidget();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasDrawPermission();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    int32 GetPlayerPlanningNumber();
    
};

