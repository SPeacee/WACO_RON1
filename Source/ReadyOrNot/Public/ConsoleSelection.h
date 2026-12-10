#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "EItemCategory.h"
#include "ConsoleSelection.generated.h"

class ABaseItem;
class UHorizontalBox;
class UImage;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UConsoleSelection : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHorizontalBox* Container;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* Button;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString ButtonName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EItemCategory ItemCategory;
    
public:
    UConsoleSelection();

protected:
    UFUNCTION(BlueprintCallable)
    void ItemRemoved(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void ItemEquipped(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void ItemAdded(ABaseItem* Item);
    
};

