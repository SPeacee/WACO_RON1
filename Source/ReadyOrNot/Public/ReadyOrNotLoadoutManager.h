#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EArmourCoverage.h"
#include "EEquippingSwat.h"
#include "ELoadoutCategory.h"
#include "ENVGStyle.h"
#include "EWeaponAttachmentType.h"
#include "SavedLoadout.h"
#include "StoredWeaponAttachments.h"
#include "Templates/SubclassOf.h"
#include "ReadyOrNotLoadoutManager.generated.h"

class ABaseItem;
class ABaseWeapon;
class UArmourMaterial;
class ULoadoutManager;
class USkinComponent;
class UTexture2D;
class UWeaponAttachment;

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotLoadoutManager : public UObject {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnPresetApplied, const FString&, Name, const FSavedLoadout&, Loadout);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCustomizationPresetApplied, const FString&, Name);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnAvailablePresetsChanged);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<TSubclassOf<ABaseWeapon>, FStoredWeaponAttachments> StoredAttachmentsByWeapon;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPresetApplied OnPresetApplied;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnAvailablePresetsChanged OnAvailablePresetsChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCustomizationPresetApplied OnCustomizationPresetApplied;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSavedLoadout ActiveLoadout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EEquippingSwat ActiveSwatMember;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULoadoutManager* LoadoutManager;
    
public:
    UReadyOrNotLoadoutManager();

    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    void UpdatePresetName(const FString& OldName, const FString& NewName) const;
    
    UFUNCTION(BlueprintCallable)
    void UpdateCustomizationPresetName(const FString& OldName, const FString& NewName);
    
    UFUNCTION(BlueprintCallable)
    void UnequipPresetFromSwatMember(EEquippingSwat SwatMember);
    
    UFUNCTION(BlueprintCallable)
    void SetSecondaryAttachment(TSubclassOf<UWeaponAttachment> WeaponAttachment, EWeaponAttachmentType AttachmentType);
    
    UFUNCTION(BlueprintCallable)
    void SetPrimaryAttachment(TSubclassOf<UWeaponAttachment> WeaponAttachment, EWeaponAttachmentType AttachmentType);
    
    UFUNCTION(BlueprintCallable)
    void SetArmorMaterial(UArmourMaterial* ArmorMaterial);
    
    UFUNCTION(BlueprintCallable)
    void SetArmorCoverage(EArmourCoverage ArmorCoverage);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveSwatMember(EEquippingSwat SwatMember);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveSecondarySkin(TSubclassOf<USkinComponent> Skin);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveSecondary(TSubclassOf<ABaseWeapon> Secondary);
    
    UFUNCTION(BlueprintCallable)
    void SetActivePrimarySkin(TSubclassOf<USkinComponent> Skin);
    
    UFUNCTION(BlueprintCallable)
    void SetActivePrimary(TSubclassOf<ABaseWeapon> Primary);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveNvgStyle(ENVGStyle NvgStyle);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveLongTactical(TSubclassOf<ABaseItem> LongTactical);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveLoadoutByName(const FString& LoadoutName);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveLoadout(FSavedLoadout Loadout);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveHelmetMount(TSubclassOf<ABaseItem> HelmetMount);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveHeadwear(TSubclassOf<ABaseItem> Headwear);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveFacewear(TSubclassOf<ABaseItem> Facewear);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveBodyArmor(TSubclassOf<ABaseItem> Armor);
    
    UFUNCTION(BlueprintCallable)
    void SavePreset(const FString& Name, bool bSaveCustomization);
    
    UFUNCTION(BlueprintCallable)
    void SaveCustomizationPreset(const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    void SanitizeActiveLoadout();
    
    UFUNCTION(BlueprintCallable)
    void ResetLoadoutToDefault();
    
    UFUNCTION(BlueprintCallable)
    void ResetCustomizationToDefault();
    
    UFUNCTION(BlueprintCallable)
    EEquippingSwat PreviousActiveSwatMember();
    
    UFUNCTION(BlueprintCallable)
    EEquippingSwat NextActiveSwatMember();
    
    UFUNCTION(BlueprintCallable)
    bool ItemIsInActiveLoadout(TSubclassOf<ABaseItem> Item);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCurrentCustomizationPresetDirty() const;
    
    UFUNCTION(BlueprintCallable)
    void IncrementTacticalSlotCount(TSubclassOf<ABaseItem> SlotItem);
    
    UFUNCTION(BlueprintCallable)
    void IncrementSecondarySlotCount(FName AmmoType);
    
    UFUNCTION(BlueprintCallable)
    void IncrementPrimarySlotCount(FName AmmoType);
    
    UFUNCTION(BlueprintCallable)
    void IncrementGrenadeSlotCount(TSubclassOf<ABaseItem> SlotItem);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetTacticalSlotCount(TSubclassOf<ABaseItem> SlotItem);
    
    UFUNCTION(BlueprintCallable)
    UWeaponAttachment* GetStoredAttachmentByWeaponAndType(TSubclassOf<ABaseWeapon> Weapon, EWeaponAttachmentType Type);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetSlotCount(TSubclassOf<ABaseItem> SlotItem);
    
    UFUNCTION(BlueprintCallable)
    TSoftObjectPtr<UTexture2D> GetSecondaryWeaponImage(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetSecondarySlotCount(FName AmmoType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FName> GetSecondaryAmmoTypes();
    
    UFUNCTION(BlueprintCallable)
    TSoftObjectPtr<UTexture2D> GetPrimaryWeaponImage(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPrimarySlotCount(FName AmmoType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FName> GetPrimaryAmmoTypes();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPreviewTacticalSlotCount(FSavedLoadout PreviewLoadout, TSubclassOf<ABaseItem> SlotItem);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPreviewSlotCount(FSavedLoadout PreviewLoadout, TSubclassOf<ABaseItem> SlotItem);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPreviewSecondarySlotCount(FSavedLoadout PreviewLoadout, FName AmmoType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPreviewPrimarySlotCount(FSavedLoadout PreviewLoadout, FName AmmoType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPreviewMaximumSlotCount(FSavedLoadout PreviewLoadout);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPreviewGrenadeSlotCount(FSavedLoadout PreviewLoadout, TSubclassOf<ABaseItem> SlotItem);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPreviewCurrentSlotCount(FSavedLoadout PreviewLoadout);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSavedLoadout GetPreset(const FString& Name);
    
private:
    UFUNCTION(BlueprintCallable)
    FText GetNextDefaultPresetName(TArray<FString> PresetNames) const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaximumSlotCount();
    
    UFUNCTION(BlueprintCallable)
    TSoftObjectPtr<UTexture2D> GetLongTacticalItemImage(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    TArray<ABaseItem*> GetItemsByLoadoutCategory(ELoadoutCategory LoadoutCategory);
    
    UFUNCTION(BlueprintCallable)
    TArray<ABaseItem*> GetHelmetMounts();
    
    UFUNCTION(BlueprintCallable)
    TArray<ABaseItem*> GetHeadwears();
    
    UFUNCTION(BlueprintCallable)
    TSoftObjectPtr<UTexture2D> GetHeadwearItemImage(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetGrenadeSlotCount(TSubclassOf<ABaseItem> SlotItem);
    
    UFUNCTION(BlueprintCallable)
    TArray<ABaseItem*> GetFacewears();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetDefaultPresetName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSavedLoadout GetDefaultPreset();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetDefaultCustomizationPresetName() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FString> GetCustomizationPresetNames() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetCustomizationPresetBySwat(EEquippingSwat SwatMember) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCurrentSlotCount();
    
    UFUNCTION(BlueprintCallable)
    FText GetCurrentPresetDisplayName();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetCurrentCustomizationPresetName() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<ABaseItem*> GetBodyArmors();
    
    UFUNCTION(BlueprintCallable)
    TSoftObjectPtr<UTexture2D> GetBodyArmorItemImage(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<EWeaponAttachmentType> GetAvailableAttachmentTypesByWeapon(TSubclassOf<ABaseWeapon> BaseWeapon);
    
    UFUNCTION(BlueprintCallable)
    TArray<TSubclassOf<UWeaponAttachment>> GetAttachmentByWeaponAndType(ABaseWeapon* Weapon, EWeaponAttachmentType Type);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<UArmourMaterial*> GetArmorMaterials();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetArmorCoverageText(EArmourCoverage Coverage);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EArmourCoverage GetArmorCoverage();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetAmmunitionDisplayName(FName AmmunitionName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetAmmunitionDescription(FName AmmunitionName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetAmmunitionCaliber(FName AmmunitionName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FString> GetAllPresetNames() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetActiveSwatMemberLabel();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EEquippingSwat GetActiveSwatMember();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<UWeaponAttachment> GetActiveSecondaryAttachmentByType(EWeaponAttachmentType AttachmentType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<ABaseWeapon> GetActiveSecondary();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<UWeaponAttachment> GetActivePrimaryAttachmentByType(EWeaponAttachmentType AttachmentType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<ABaseWeapon> GetActivePrimary();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ENVGStyle GetActiveNvgStyle();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<ABaseItem> GetActiveLongTactical();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSavedLoadout GetActiveLoadout();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<ABaseItem> GetActiveHelmetMount();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<ABaseItem> GetActiveHeadwear();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<ABaseItem> GetActiveFacewear();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<ABaseItem> GetActiveBodyArmor();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UArmourMaterial* GetActiveArmorMaterial();
    
    UFUNCTION(BlueprintCallable)
    EEquippingSwat FStringToEquippingSwat(const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    void DoSaveLoadout(EEquippingSwat SwatMember, FSavedLoadout Loadout);
    
    UFUNCTION(BlueprintCallable)
    void DoSaveActiveLoadout();
    
    UFUNCTION(BlueprintCallable)
    void DeletePreset(const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    void DeleteCustomizationPreset(const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    void DecrementTacticalSlotCount(TSubclassOf<ABaseItem> SlotItem);
    
    UFUNCTION(BlueprintCallable)
    void DecrementSecondarySlotCount(FName AmmoType);
    
    UFUNCTION(BlueprintCallable)
    void DecrementPrimarySlotCount(FName AmmoType);
    
    UFUNCTION(BlueprintCallable)
    void DecrementGrenadeSlotCount(TSubclassOf<ABaseItem> SlotItem);
    
    UFUNCTION(BlueprintCallable)
    void CustomizationPresetsChanged();
    
    UFUNCTION(BlueprintCallable)
    void CustomizationPresetApplied(const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    bool AttachmentIsEquipped(TSubclassOf<UWeaponAttachment> WeaponAttachment, EWeaponAttachmentType AttachmentType);
    
    UFUNCTION(BlueprintCallable)
    void ApplyPreset(const FString& Name);
    
    UFUNCTION(BlueprintCallable)
    void ApplyCustomizationPreset(const FString& Name);
    
};

