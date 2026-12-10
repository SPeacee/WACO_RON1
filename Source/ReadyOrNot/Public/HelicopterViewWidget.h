#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "HelicopterViewWidget.generated.h"

class AHelicopter;
class UTextureRenderTarget2D;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API UHelicopterViewWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AHelicopter* Helicopter;
    
public:
    UHelicopterViewWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnRenderTargetSet(UTextureRenderTarget2D* InRenderTarget);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHelicopterAvailable();
    
    UFUNCTION(BlueprintCallable)
    void HandleVisibilityChange(bool bVisible);
    
};

