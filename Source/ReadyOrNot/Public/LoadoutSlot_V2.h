#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "ELoadoutMunitionSlotType.h"
#include "EWeaponAttachmentType.h"
#include "Templates/SubclassOf.h"
#include "LoadoutSlot_V2.generated.h"

class ABaseArmour;
class ABaseItem;
class ABaseWeapon;
class AReadyOrNotGameState;
class UArmourMaterial;
class UReadyOrNotLoadoutManager;
class UTexture2D;
class UWeaponAttachment;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API ULoadoutSlot_V2 : public UCommonUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseItem* BaseItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ABaseItem> BaseItemClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseWeapon* BaseWeapon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseArmour* BaseArmor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UArmourMaterial* ArmorMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AmmunitionName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* ItemImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture2D* EmptyImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ItemName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ItemType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ItemSubtext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SlotCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EWeaponAttachmentType AttachmentType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWeaponAttachment* Attachment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ELoadoutMunitionSlotType MunitionType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHovered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bPressed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseGamepad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAttachment;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotGameState* gs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotLoadoutManager* LoadoutFunctionLibrary;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEquipped;
    
public:
    ULoadoutSlot_V2();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateSlotCount();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowSubtext(const FText& Text, bool Show);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetVisualState(bool Hovered, bool Pressed, bool Equipped);
    
    UFUNCTION(BlueprintCallable)
    void SetTacticalMunition(ELoadoutMunitionSlotType Munition, ABaseItem* TacticalItem);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetStyle(bool UseGamepad);
    
    UFUNCTION(BlueprintCallable)
    void SetItem(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void SetEquipped(bool IsEquipped);
    
    UFUNCTION(BlueprintCallable)
    void SetAttachment(UWeaponAttachment* WeaponAttachment);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetArmorMaterial(UArmourMaterial* Item);
    
    UFUNCTION(BlueprintCallable)
    void SetAmmoMunition(FName AmmoName, bool Secondary);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshItemImage();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshInfo();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RefreshAttachmentImage();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSlotsUpdated();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnEquipped();
    
    UFUNCTION(BlueprintCallable)
    void IncrementSlots();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetEquipped();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<UWeaponAttachment> GetAttachmentClass();
    
    UFUNCTION(BlueprintCallable)
    void DecrementSlots();
    
};

