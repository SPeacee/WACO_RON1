#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "Engine/DataTable.h"
#include "InputCoreTypes.h"
#include "Styling/SlateBrush.h"
#include "CommonFooterActionWidget.generated.h"

class UCommonActionWidget;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UCommonFooterActionWidget : public UCommonUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FDataTableRowHandle> InputActions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsDynamicIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRequiresHold;
    
    UCommonFooterActionWidget();

    UFUNCTION(BlueprintCallable)
    void UpdateInputWidgetProgress(UCommonActionWidget* InputActionWidget, float HeldPercent);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateInputActionWidget();
    
    UFUNCTION(BlueprintCallable)
    void SetInputActions(TArray<FDataTableRowHandle> InInputActions);
    
    UFUNCTION(BlueprintCallable)
    void SetInputAction(FDataTableRowHandle InInputAction);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnActionProgress(float HeldPercent);
    
    UFUNCTION(BlueprintCallable)
    FKey GetInputActionKey(FDataTableRowHandle InputActionRow);
    
    UFUNCTION(BlueprintCallable)
    FSlateBrush GetActionWidgetBrush(UCommonActionWidget* InCommonActionWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void GenerateDynamicIcon(FKey ActionKey, bool IsGamepad);
    
    UFUNCTION(BlueprintCallable)
    void DetermineInputIconType();
    
};

