#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "ActionMappingStruct.h"
#include "AxisMappingStruct.h"
#include "Blueprint/UserWidget.h"
#include "EInputKeyCategoryV2.h"
#include "KeyBinding.h"
#include "ControlsBind.generated.h"

class UImage;
class USettingsMenuGamepad;
class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UControlsBind : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsAxis;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 BindIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ListeningForKeystrokes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FKey PendingNewKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName BindName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText BindFriendlyName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AxisScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EInputKeyCategoryV2 KeyCategory;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USettingsMenuGamepad* SettingsMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAxisMappingStruct AxisMappingData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FActionMappingStruct ActionMappingData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText UnboundText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FText> ConflictBindFriendlyNamesList;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* BindingText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* Button_Selected;
    
public:
    UControlsBind();

    UFUNCTION(BlueprintCallable)
    void SetKeybindingText();
    
    UFUNCTION(BlueprintCallable)
    void ResetBinding();
    
    UFUNCTION(BlueprintCallable)
    void RemoveConflictKeybinds(TArray<FAxisMappingStruct> AxesList, TArray<FActionMappingStruct> ActionsList);
    
    UFUNCTION(BlueprintCallable)
    bool RebindKey(FKey NewKey);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetInputBindingData(int32 Index, FAxisMappingStruct& AxisMapping, FActionMappingStruct& ActionMapping);
    
    UFUNCTION(BlueprintCallable)
    FText GetConflictingKeybindText(FText RequiredKeybindName);
    
    UFUNCTION(BlueprintCallable)
    void GetConflictingKeybindsWhenValid(TArray<FAxisMappingStruct> AxesList, TArray<FActionMappingStruct> ActionsList, bool& HasConflict, TArray<FAxisMappingStruct>& ConflictingAxes, TArray<FActionMappingStruct>& ConflictingActions);
    
    UFUNCTION(BlueprintCallable)
    FText CheckConflictingKeybindsAreUnbindable(TArray<FAxisMappingStruct> AxesList, TArray<FActionMappingStruct> ActionsList);
    
    UFUNCTION(BlueprintCallable)
    void BindingFinished();
    
    UFUNCTION(BlueprintCallable)
    void AddKeybindsToList(TArray<FKeyBinding> Keybinds, FName MappingName, float Scale, TArray<FAxisMappingStruct>& AxesList, TArray<FActionMappingStruct>& ActionsList);
    
    UFUNCTION(BlueprintCallable)
    void AddConflictingKeybindsToList(FName MappingName, float Scale, TArray<FAxisMappingStruct>& AxesList, TArray<FActionMappingStruct>& ActionsList);
    
};

