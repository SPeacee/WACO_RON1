#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "CommonActivatableWidget.h"
#include "TutorialWidgetData.h"
#include "TutorialWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UTutorialWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUsingGamepad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DescriptionIconSize;
    
public:
    UTutorialWidget();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowMainWidget();
    
    UFUNCTION(BlueprintCallable)
    void SetData(const FTutorialWidgetData& InData);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshWidget(ECommonInputType InputType);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnInputMethodChanged(const ECommonInputType InputMethod);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HideMainWidget();
    
private:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetTitle() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetShowFooter() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetDescription() const;
    
};

