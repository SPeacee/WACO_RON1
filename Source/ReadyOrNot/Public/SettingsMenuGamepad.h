#pragma once
#include "CoreMinimal.h"
#include "ActionMappingStruct.h"
#include "AxisMappingStruct.h"
#include "KeyBinding.h"
#include "MenuWidget.h"
#include "SettingsMenuGamepad.generated.h"

class UCommonActivatableWidgetStack;
class UCommonButtonBase;
class UControlsBind;
class UIllegalUnbindModal;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API USettingsMenuGamepad : public UMenuWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKeyBinding> CharacterControls;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKeyBinding> DroneControls;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKeyBinding> SharedControls;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UControlsBind*, FAxisMappingStruct> AxesControlBinds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<UControlsBind*, FActionMappingStruct> ActionsControlBinds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FKeyBinding> UnbindableControls;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIllegalUnbindModal* IllegalKeyConflictDetectedPopUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonActivatableWidgetStack* WidgetStack;
    
    USettingsMenuGamepad();

    UFUNCTION(BlueprintCallable)
    void SelectNewTab(TArray<UCommonButtonBase*> TabButtonsArray, int32 WidgetIndex, bool GoingToPreviousWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void EndButtonsDisabledForBinding();
    
};

