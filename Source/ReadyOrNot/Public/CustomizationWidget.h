#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "CompatibleItemsArray.h"
#include "ECustomizationType.h"
#include "EEquippingSwat.h"
#include "SavedCustomization.h"
#include "SavedLoadout.h"
#include "Templates/SubclassOf.h"
#include "CustomizationWidget.generated.h"

class ABaseItem;
class AReadyOrNotCharacter;
class UBaseProfile;
class UFMODEvent;
class ULoadoutCustomization;
class ULoadoutEquipment;
class ULoadoutManager;
class ULoadoutWeapon;
class UWeaponAttachment;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API UCustomizationWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCustomizationPresetApplied, const FString&, Name);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnAvailableCustomizationPresetsChanged);
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ECustomizationType, UFMODEvent*> CustomizationEquipEvents;
    
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCustomizationPresetApplied OnCustomizationPresetApplied;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAvailableCustomizationPresetsChanged OnAvailableCustomizationPresetsChanged;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ULoadoutManager* LoadoutManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UBaseProfile* Profile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FSavedLoadout CurrentLoadout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* PreviewCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ULoadoutWeapon*> CachedPrimaryWeapons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ULoadoutWeapon*> CachedSecondaryWeapons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ULoadoutEquipment*> CachedLongTacticalItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ULoadoutEquipment*> CachedTacticalItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ULoadoutEquipment*> CachedArmorItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ULoadoutEquipment*> CachedHelmetItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FSavedCustomization CurrentCustomization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ULoadoutCustomization*> CachedCustomizationItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ULoadoutCustomization*> CachedCustomizationFamilies;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, FCompatibleItemsArray> ItemToSkinsMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<FName, FCompatibleItemsArray> ItemToHelmetsMap;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ABaseItem* CustomizationTargetPrimaryWeapon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ABaseItem* CustomizationTargetSecondaryWeapon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ABaseItem* CustomizationTargetArmor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ABaseItem* CustomizationTargetHelmet;
    
    UCustomizationWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void SetSecondaryWeapon(ULoadoutWeapon* Item);
    
    UFUNCTION(BlueprintCallable)
    void SetSecondaryAttachment(UWeaponAttachment* Attachment);
    
    UFUNCTION(BlueprintCallable)
    void SetPrimaryWeapon(ULoadoutWeapon* Item);
    
    UFUNCTION(BlueprintCallable)
    void SetPrimaryAttachment(UWeaponAttachment* Attachment);
    
    UFUNCTION(BlueprintCallable)
    void SetLongTactical(ULoadoutEquipment* Item);
    
    UFUNCTION(BlueprintCallable)
    void SetHelmet(ULoadoutEquipment* Item);
    
    UFUNCTION(BlueprintCallable)
    void SetCustomizationItem(ULoadoutCustomization* Item);
    
    UFUNCTION(BlueprintCallable)
    void SetArmor(ULoadoutEquipment* Item);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveSwatMember(EEquippingSwat InSwat);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SecondarySet(TSubclassOf<ABaseItem> Class);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PrimarySet(TSubclassOf<ABaseItem> Class);
    
    UFUNCTION(BlueprintCallable)
    void PreviewCustomizationPreset(const FString& Name);
    
protected:
    UFUNCTION(BlueprintCallable)
    void PreviewCustomizationItem(ULoadoutCustomization* Item);
    
    UFUNCTION(BlueprintCallable)
    void OnLoadoutPresetApplied(const FString& Name, const FSavedLoadout& Loadout);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCurrentCustomizationUpdated();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HelmetSet(TSubclassOf<ABaseItem> Class);
    
protected:
    UFUNCTION(BlueprintCallable)
    TArray<ULoadoutEquipment*> GetTacticalItems();
    
    UFUNCTION(BlueprintCallable)
    TArray<ULoadoutWeapon*> GetSecondaryWeapons();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ULoadoutWeapon* GetSecondaryWeapon() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<ULoadoutWeapon*> GetPrimaryWeapons();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ULoadoutWeapon* GetPrimaryWeapon() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<ULoadoutEquipment*> GetLongTacticalItems();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ULoadoutEquipment* GetLongTactical() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<ULoadoutEquipment*> GetHelmetItems();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ULoadoutEquipment* GetHelmet() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ULoadoutCustomization* GetEquippedCustomizationItem(ECustomizationType Type);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ULoadoutCustomization*> GetCustomizationItems(ECustomizationType Type, bool bFamiliesOnly);
    
    UFUNCTION(BlueprintCallable)
    TArray<ULoadoutEquipment*> GetArmorItems();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ULoadoutEquipment* GetArmor() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EEquippingSwat GetActiveSwatMember() const;
    
    UFUNCTION(BlueprintCallable)
    void ExitCustomization();
    
    UFUNCTION(BlueprintCallable)
    void ClearCustomizationPreview();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanCustomizeType(ECustomizationType Type);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ArmorSet(TSubclassOf<ABaseItem> Class);
    
};

