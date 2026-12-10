#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Blueprint/UserWidget.h"
#include "ItemWheelOption.h"
#include "ItemWheel.generated.h"

class ABaseItem;
class UDataTable;
class UGamepadButtonImage;
class UOverlay;
class URichTextBlock;
class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UItemWheel : public UUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDataTable* ItemWheelDataTable;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PreviousNavSelectionIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* MainWheel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* SubWheel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FItemWheelOption> CurrentItemWheelOptions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* HeaderText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOverlay* HeaderOverlay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGamepadButtonImage* NavigateBackImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOverlay* ConfirmContainer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* ConfirmText;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* InnerWheel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* OuterWheel;
    
public:
    UItemWheel();

protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ValidWithoutSubOptions(const int32& SegmentIndex) const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetWheelSelection(const UUserWidget* ItemWheel, const FVector& Direction);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetWheelSegments(const UUserWidget* ItemWheel, const uint8& Amount);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetWheelOptions(const UUserWidget* ItemWheel, const TArray<FItemWheelOption>& ItemWheelOptions, const int32& SelectedIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void SetHeaderText(const FText& Title) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    void ResetHeaderText() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ItemWheelExpanded();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ItemWheelEnabled();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ItemWheelDisabled();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ItemWheelCollapsed();
    
private:
    UFUNCTION(BlueprintCallable)
    void ItemRemoved(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void ItemEquipped(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void ItemAdded(ABaseItem* Item);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsSegmentEnabled(const int32& SegmentIndex) const;
    
    UFUNCTION(BlueprintCallable)
    int32 GetNumSubOptions(FItemWheelOption Option);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ForceSetInDeadzone(bool bInDeadzone);
    
};

