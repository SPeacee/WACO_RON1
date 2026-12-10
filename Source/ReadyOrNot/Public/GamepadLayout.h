#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "GamepadControlSchemeAction.h"
#include "Templates/SubclassOf.h"
#include "GamepadLayout.generated.h"

class UGamepadControlScheme;
class UGamepadLayoutVerticalBox;
class UWidgetAnimation;
class UWidgetSwitcher;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UGamepadLayout : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGamepadControlScheme> ControlSchemeClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHideOnSteamDeck;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UWidgetSwitcher* InputTypeSwitcher;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* InputTagPosition;
    
    UGamepadLayout();

    UFUNCTION(BlueprintCallable)
    void SetControlScheme(TSubclassOf<UGamepadControlScheme> InClass);
    
    UFUNCTION(BlueprintCallable)
    void RebuildActions();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void CreateInputWidgets(const UGamepadLayoutVerticalBox* TargetBox, const TArray<FGamepadControlSchemeAction>& Actions, bool bIsLeftDirection);
    
};

