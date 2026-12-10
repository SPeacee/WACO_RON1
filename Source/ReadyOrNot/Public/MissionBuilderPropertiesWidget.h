#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "EMissionBuilderConnectionUsage.h"
#include "EMissionBuilderDifficultyPropertyValues.h"
#include "MissionBuilderCheckboxArrayData.h"
#include "MissionBuilderDropdownData.h"
#include "MissionBuilderPropertiesWidgets.h"
#include "MissionBuilderPropertyConnections.h"
#include "MissionBuilderSliderData.h"
#include "Templates/SubclassOf.h"
#include "MissionBuilderPropertiesWidget.generated.h"

class UMissionBuilderTabPageWidget;
class UPanelWidget;
class UTexture2D;
class UUserWidget;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMissionBuilderPropertiesWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* PropertiesContainer;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> PropertyContainerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, FMissionBuilderPropertyConnections> PropertyConnections;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FString, FMissionBuilderPropertiesWidgets> KeyPropertiesWidgets;
    
    UPROPERTY(EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, TWeakObjectPtr<UUserWidget>> PropertiesWidgets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UMissionBuilderTabPageWidget> OwningTabWidget;
    
public:
    UMissionBuilderPropertiesWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void ResetToUndefined(const FName& PropertyName);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ResetToDefaultBP(UUserWidget* PropertyWidget);
    
    UFUNCTION(BlueprintCallable)
    void ResetToDefault(const FName& PropertyName);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnStepSliderPropertyUpdated(UUserWidget* SliderWidget, const int32& UpdatedValue, bool bShouldBeActive);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnStepSliderPropertyAdded(UUserWidget* SliderWidget, const FName& PropertyName, const FText& PropertyLocName, const FText& PropertyTooltip, const TSoftObjectPtr<UTexture2D>& TooltipTexture, const FMissionBuilderSliderData& UISettings, int32 CurrentValue, int32 DefaultValue, const bool bIsModified, const bool bUseUndefined);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnStepSliderConnection(UUserWidget* ConnectedWidget, EMissionBuilderConnectionUsage ConnectionUsage, const int32& UpdatedValue);
    
    UFUNCTION(BlueprintCallable)
    void OnSliderStepPropertyChanged(const FName& PropertyName, const int32& NewValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSliderPropertyAdded(UUserWidget* SliderWidget, const FName& PropertyName, const FText& PropertyLocName, const FText& PropertyTooltip, const TSoftObjectPtr<UTexture2D>& TooltipTexture, const FMissionBuilderSliderData& UISettings, float CurrentValue, float DefaultValue, const bool bIsModified, const bool bUseUndefined);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSliderIntegerPropertyUpdated(UUserWidget* SliderWidget, const int32& UpdatedValue, bool bShouldBeActive);
    
    UFUNCTION(BlueprintCallable)
    void OnSliderIntegerPropertyChanged(const FName& PropertyName, const int32& NewValue, const float& NewSliderValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSliderIntegerConnection(UUserWidget* ConnectedWidget, EMissionBuilderConnectionUsage ConnectionUsage, const int32& UpdatedValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSliderFloatPropertyUpdated(UUserWidget* SliderWidget, const float& UpdatedValue, bool bShouldBeActive);
    
    UFUNCTION(BlueprintCallable)
    void OnSliderFloatPropertyChanged(const FName& PropertyName, const float& NewValue, const float& NewSliderValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSliderFloatConnection(UUserWidget* ConnectedWidget, EMissionBuilderConnectionUsage ConnectionUsage, const float& UpdatedValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDropdownPropertyUpdated(UUserWidget* DropdownWidget, const FString& UpdatedValue, bool bShouldBeActive);
    
    UFUNCTION(BlueprintCallable)
    void OnDropdownPropertyChanged(const FName& PropertyName, const FString& NewValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDropdownPropertyAdded(UUserWidget* DropdownWidget, const FName& PropertyName, const FText& PropertyLocName, const FText& PropertyTooltip, const TSoftObjectPtr<UTexture2D>& TooltipTexture, const FMissionBuilderDropdownData& UISettings, const FString& CurrentValue, const FString& DefaultValue, const bool bIsModified, const bool bUseUndefined);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDropdownConnection(UUserWidget* ConnectedWidget, EMissionBuilderConnectionUsage ConnectionUsage, const FString& UpdatedValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDifficultyPropertyUpdated(UUserWidget* DifficultyWidget, const EMissionBuilderDifficultyPropertyValues UpdatedValue, bool bShouldBeActive);
    
    UFUNCTION(BlueprintCallable)
    void OnDifficultyPropertyChanged(const FName& PropertyName, const EMissionBuilderDifficultyPropertyValues NewDifficultyValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDifficultyPropertyAdded(UUserWidget* DifficultyWidget, const FName& PropertyName, const FText& PropertyLocName, const FText& PropertyTooltip, const TSoftObjectPtr<UTexture2D>& TooltipTexture, EMissionBuilderDifficultyPropertyValues CurrentValue, EMissionBuilderDifficultyPropertyValues DefaultValue, const bool bIsModified, const bool bUseUndefined);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDifficultyConnection(UUserWidget* ConnectedWidget, EMissionBuilderConnectionUsage ConnectionUsage, const EMissionBuilderDifficultyPropertyValues UpdatedValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCheckboxPropertyUpdated(UUserWidget* CheckboxWidget, const bool UpdatedValue, bool bShouldBeActive);
    
    UFUNCTION(BlueprintCallable)
    void OnCheckboxPropertyChanged(const FName& PropertyName, const bool& NewValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCheckboxPropertyAdded(UUserWidget* CheckboxWidget, const FName& PropertyName, const FText& PropertyLocName, const FText& PropertyTooltip, const TSoftObjectPtr<UTexture2D>& TooltipTexture, bool CurrentValue, bool DefaultValue, const bool bIsModified, const bool bUseUndefined);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCheckboxConnection(UUserWidget* ConnectedWidget, EMissionBuilderConnectionUsage ConnectionUsage, const bool UpdatedValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCheckboxArrayPropertyUpdated(UUserWidget* CheckboxArrayWidget, const TArray<int32>& UpdatedValue, bool bShouldBeActive);
    
    UFUNCTION(BlueprintCallable)
    void OnCheckboxArrayPropertyChanged(const FName& PropertyName, const TArray<int32>& NewValues);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCheckboxArrayPropertyAdded(UUserWidget* CheckboxArrayWidget, const FName& PropertyName, const FText& PropertyLocName, const FText& PropertyTooltip, const TSoftObjectPtr<UTexture2D>& TooltipTexture, const FMissionBuilderCheckboxArrayData& UISettings, const TArray<int32>& CurrentValues, const TArray<int32>& DefaultValues, const bool bIsModified, const bool bUseUndefined);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCheckboxArrayConnection(UUserWidget* ConnectedWidget, EMissionBuilderConnectionUsage ConnectionUsage, const TArray<int32>& UpdatedValue);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    int32 GetStepSliderPropertyValueBP(UUserWidget* StepSliderWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    int32 GetSliderIntegerPropertyValueBP(UUserWidget* SliderIntegerWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    float GetSliderFloatPropertyValueBP(UUserWidget* SliderFloatWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UMissionBuilderTabPageWidget* GetOwningTabWidget() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FString GetDropdownPropertyValueBP(UUserWidget* DropdownWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    int32 GetDifficultyPropertyValueBP(UUserWidget* DifficultyWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool GetCheckboxPropertyValueBP(UUserWidget* CheckboxWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    TArray<int32> GetCheckboxArrayPropertyValueBP(UUserWidget* DropdownWidget);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DeactivateProperty(UUserWidget* PropertyWidget);
    
};

