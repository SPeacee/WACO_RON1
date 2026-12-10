#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "MissionBuilderPageMainData.h"
#include "Templates/SubclassOf.h"
#include "MissionBuilderTabPageWidget.generated.h"

class UCommonActivatableWidgetSwitcher;
class UMissionBuilderModifiersWidget;
class UMissionBuilderPropertiesWidget;
class UMissionBuilderSubsystem;
class UPanelWidget;
class UUserWidget;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMissionBuilderTabPageWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPanelWidget* PageButtonsContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonActivatableWidgetSwitcher* PagePropertiesWidgetSwitcher;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> PageButtonWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UMissionBuilderPropertiesWidget> PageWidgetClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> PageSectionHeaderClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> EmptyPageSectionClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<int32, FMissionBuilderPageMainData> MissionBuilderUIPageData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShowPageButtons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FText> PageButtonsNames;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UMissionBuilderSubsystem> OwningMissionBuilderSubsystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UMissionBuilderModifiersWidget> OwningModifiersWidget;
    
public:
    UMissionBuilderTabPageWidget();

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PageButtonSelected(UWidget* SelectedButton);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PageButtonDeselected(UUserWidget* DeselectedButton);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PageButtonAdded(UUserWidget* PageButtonWidget, const FText& PageLocName, const int32& PageIndex, bool bSelected);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnTabPageInitialized(int32 SelectedPageIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPageSectionHeaderCreated(UUserWidget* HeaderWidget, const FText& PageName);
    
    UFUNCTION(BlueprintCallable)
    void OnPageButtonClicked(const int32& PageIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnEmptyPageSectionCreated(UUserWidget* EmptyPageSectionWidget, const FText& EmptyPageText);
    
};

