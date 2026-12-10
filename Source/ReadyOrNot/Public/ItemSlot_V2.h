#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "ItemSlot_V2.generated.h"

class ABaseItem;
class UArmourMaterial;
class UHorizontalBox;
class UTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UItemSlot_V2 : public UCommonUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseItem* BaseItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UArmourMaterial* ArmorMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ItemName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* ItemType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHorizontalBox* PrefixText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PresetName;
    
public:
    UItemSlot_V2();

protected:
    UFUNCTION(BlueprintCallable)
    void SetTexts(FText Name, FText Type);
    
    UFUNCTION(BlueprintCallable)
    void SetItem(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void SetArmorMaterial(UArmourMaterial* Armor);
    
};

