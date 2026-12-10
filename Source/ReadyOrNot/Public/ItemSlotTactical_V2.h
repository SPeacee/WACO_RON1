#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "Types/SlateEnums.h"
#include "Blueprint/WidgetNavigation.h"
#include "ELoadoutTacticalSlotType.h"
#include "Templates/SubclassOf.h"
#include "ItemSlotTactical_V2.generated.h"

class ABaseItem;
class UButton;
class UTextBlock;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UItemSlotTactical_V2 : public UCommonUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ELoadoutTacticalSlotType> SlotType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ABaseItem> SlotItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SlotAmmunitionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText SlotName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCustomWidgetNavigationDelegate NavigationDelegate;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ItemName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ItemType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ItemCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UButton* LeftArrow;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UButton* RightArrow;
    
public:
    UItemSlotTactical_V2();

protected:
    UFUNCTION(BlueprintCallable)
    void Refresh();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSlotsUpdated();
    
    UFUNCTION(BlueprintCallable)
    UWidget* OnNavigateRight(EUINavigation NavigationRule);
    
    UFUNCTION(BlueprintCallable)
    UWidget* OnNavigateLeft(EUINavigation NavigationRule);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetItemName();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetItemDescription();
    
};

