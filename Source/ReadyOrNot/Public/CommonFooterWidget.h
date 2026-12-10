#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "CommonActivatableWidget.h"
#include "Engine/DataTable.h"
#include "OnDismissInputActionDelegate.h"
#include "CommonFooterWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UCommonFooterWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDismissInputAction OnDismissInputAction;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDataTableRowHandle DismissInputActionSettings;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bConsumeInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsPersistent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOverrideInputActionText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText OverrideInputActionText;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUsingGamepad;
    
public:
    UCommonFooterWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshWidget();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnInputMethodChanged(const ECommonInputType InputMethod);
    
    UFUNCTION(BlueprintCallable)
    void OnDismissInputActionProgressNative(float HeldPercent);
    
    UFUNCTION(BlueprintCallable)
    void OnDismissInputActionNative();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetFooterText() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BP_OnDismissInputAction();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void BP_DismissInputActionProgress(float HeldTime);
    
};

