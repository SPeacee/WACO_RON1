#include "ReadyOrNotLoadoutManager.h"
#include "Templates/SubclassOf.h"

UReadyOrNotLoadoutManager::UReadyOrNotLoadoutManager() {
    this->ActiveSwatMember = EEquippingSwat::ES_None;
    this->LoadoutManager = NULL;
}

void UReadyOrNotLoadoutManager::UpdatePresetName(const FString& OldName, const FString& NewName) const {
}

void UReadyOrNotLoadoutManager::UpdateCustomizationPresetName(const FString& OldName, const FString& NewName) {
}

void UReadyOrNotLoadoutManager::UnequipPresetFromSwatMember(EEquippingSwat SwatMember) {
}

void UReadyOrNotLoadoutManager::SetSecondaryAttachment(TSubclassOf<UWeaponAttachment> WeaponAttachment, EWeaponAttachmentType AttachmentType) {
}

void UReadyOrNotLoadoutManager::SetPrimaryAttachment(TSubclassOf<UWeaponAttachment> WeaponAttachment, EWeaponAttachmentType AttachmentType) {
}

void UReadyOrNotLoadoutManager::SetArmorMaterial(UArmourMaterial* ArmorMaterial) {
}

void UReadyOrNotLoadoutManager::SetArmorCoverage(EArmourCoverage ArmorCoverage) {
}

void UReadyOrNotLoadoutManager::SetActiveSwatMember(EEquippingSwat SwatMember) {
}

void UReadyOrNotLoadoutManager::SetActiveSecondarySkin(TSubclassOf<USkinComponent> Skin) {
}

void UReadyOrNotLoadoutManager::SetActiveSecondary(TSubclassOf<ABaseWeapon> Secondary) {
}

void UReadyOrNotLoadoutManager::SetActivePrimarySkin(TSubclassOf<USkinComponent> Skin) {
}

void UReadyOrNotLoadoutManager::SetActivePrimary(TSubclassOf<ABaseWeapon> Primary) {
}

void UReadyOrNotLoadoutManager::SetActiveNvgStyle(ENVGStyle NvgStyle) {
}

void UReadyOrNotLoadoutManager::SetActiveLongTactical(TSubclassOf<ABaseItem> LongTactical) {
}

void UReadyOrNotLoadoutManager::SetActiveLoadoutByName(const FString& LoadoutName) {
}

void UReadyOrNotLoadoutManager::SetActiveLoadout(FSavedLoadout Loadout) {
}

void UReadyOrNotLoadoutManager::SetActiveHelmetMount(TSubclassOf<ABaseItem> HelmetMount) {
}

void UReadyOrNotLoadoutManager::SetActiveHeadwear(TSubclassOf<ABaseItem> Headwear) {
}

void UReadyOrNotLoadoutManager::SetActiveFacewear(TSubclassOf<ABaseItem> Facewear) {
}

void UReadyOrNotLoadoutManager::SetActiveBodyArmor(TSubclassOf<ABaseItem> Armor) {
}

void UReadyOrNotLoadoutManager::SavePreset(const FString& Name, bool bSaveCustomization) {
}

void UReadyOrNotLoadoutManager::SaveCustomizationPreset(const FString& Name) {
}

void UReadyOrNotLoadoutManager::SanitizeActiveLoadout() {
}

void UReadyOrNotLoadoutManager::ResetLoadoutToDefault() {
}

void UReadyOrNotLoadoutManager::ResetCustomizationToDefault() {
}

EEquippingSwat UReadyOrNotLoadoutManager::PreviousActiveSwatMember() {
    return EEquippingSwat::ES_None;
}

EEquippingSwat UReadyOrNotLoadoutManager::NextActiveSwatMember() {
    return EEquippingSwat::ES_None;
}

bool UReadyOrNotLoadoutManager::ItemIsInActiveLoadout(TSubclassOf<ABaseItem> Item) {
    return false;
}

bool UReadyOrNotLoadoutManager::IsCurrentCustomizationPresetDirty() const {
    return false;
}

void UReadyOrNotLoadoutManager::IncrementTacticalSlotCount(TSubclassOf<ABaseItem> SlotItem) {
}

void UReadyOrNotLoadoutManager::IncrementSecondarySlotCount(FName AmmoType) {
}

void UReadyOrNotLoadoutManager::IncrementPrimarySlotCount(FName AmmoType) {
}

void UReadyOrNotLoadoutManager::IncrementGrenadeSlotCount(TSubclassOf<ABaseItem> SlotItem) {
}

int32 UReadyOrNotLoadoutManager::GetTacticalSlotCount(TSubclassOf<ABaseItem> SlotItem) {
    return 0;
}

UWeaponAttachment* UReadyOrNotLoadoutManager::GetStoredAttachmentByWeaponAndType(TSubclassOf<ABaseWeapon> Weapon, EWeaponAttachmentType Type) {
    return NULL;
}

int32 UReadyOrNotLoadoutManager::GetSlotCount(TSubclassOf<ABaseItem> SlotItem) {
    return 0;
}

TSoftObjectPtr<UTexture2D> UReadyOrNotLoadoutManager::GetSecondaryWeaponImage(ABaseItem* Item) {
    return NULL;
}

int32 UReadyOrNotLoadoutManager::GetSecondarySlotCount(FName AmmoType) {
    return 0;
}

TArray<FName> UReadyOrNotLoadoutManager::GetSecondaryAmmoTypes() {
    return TArray<FName>();
}

TSoftObjectPtr<UTexture2D> UReadyOrNotLoadoutManager::GetPrimaryWeaponImage(ABaseItem* Item) {
    return NULL;
}

int32 UReadyOrNotLoadoutManager::GetPrimarySlotCount(FName AmmoType) {
    return 0;
}

TArray<FName> UReadyOrNotLoadoutManager::GetPrimaryAmmoTypes() {
    return TArray<FName>();
}

int32 UReadyOrNotLoadoutManager::GetPreviewTacticalSlotCount(FSavedLoadout PreviewLoadout, TSubclassOf<ABaseItem> SlotItem) {
    return 0;
}

int32 UReadyOrNotLoadoutManager::GetPreviewSlotCount(FSavedLoadout PreviewLoadout, TSubclassOf<ABaseItem> SlotItem) {
    return 0;
}

int32 UReadyOrNotLoadoutManager::GetPreviewSecondarySlotCount(FSavedLoadout PreviewLoadout, FName AmmoType) {
    return 0;
}

int32 UReadyOrNotLoadoutManager::GetPreviewPrimarySlotCount(FSavedLoadout PreviewLoadout, FName AmmoType) {
    return 0;
}

int32 UReadyOrNotLoadoutManager::GetPreviewMaximumSlotCount(FSavedLoadout PreviewLoadout) {
    return 0;
}

int32 UReadyOrNotLoadoutManager::GetPreviewGrenadeSlotCount(FSavedLoadout PreviewLoadout, TSubclassOf<ABaseItem> SlotItem) {
    return 0;
}

int32 UReadyOrNotLoadoutManager::GetPreviewCurrentSlotCount(FSavedLoadout PreviewLoadout) {
    return 0;
}

FSavedLoadout UReadyOrNotLoadoutManager::GetPreset(const FString& Name) {
    return FSavedLoadout{};
}

FText UReadyOrNotLoadoutManager::GetNextDefaultPresetName(TArray<FString> PresetNames) const {
    return FText::GetEmpty();
}

int32 UReadyOrNotLoadoutManager::GetMaximumSlotCount() {
    return 0;
}

TSoftObjectPtr<UTexture2D> UReadyOrNotLoadoutManager::GetLongTacticalItemImage(ABaseItem* Item) {
    return NULL;
}

TArray<ABaseItem*> UReadyOrNotLoadoutManager::GetItemsByLoadoutCategory(ELoadoutCategory LoadoutCategory) {
    return TArray<ABaseItem*>();
}

TArray<ABaseItem*> UReadyOrNotLoadoutManager::GetHelmetMounts() {
    return TArray<ABaseItem*>();
}

TArray<ABaseItem*> UReadyOrNotLoadoutManager::GetHeadwears() {
    return TArray<ABaseItem*>();
}

TSoftObjectPtr<UTexture2D> UReadyOrNotLoadoutManager::GetHeadwearItemImage(ABaseItem* Item) {
    return NULL;
}

int32 UReadyOrNotLoadoutManager::GetGrenadeSlotCount(TSubclassOf<ABaseItem> SlotItem) {
    return 0;
}

TArray<ABaseItem*> UReadyOrNotLoadoutManager::GetFacewears() {
    return TArray<ABaseItem*>();
}

FText UReadyOrNotLoadoutManager::GetDefaultPresetName() const {
    return FText::GetEmpty();
}

FSavedLoadout UReadyOrNotLoadoutManager::GetDefaultPreset() {
    return FSavedLoadout{};
}

FText UReadyOrNotLoadoutManager::GetDefaultCustomizationPresetName() const {
    return FText::GetEmpty();
}

TArray<FString> UReadyOrNotLoadoutManager::GetCustomizationPresetNames() const {
    return TArray<FString>();
}

FString UReadyOrNotLoadoutManager::GetCustomizationPresetBySwat(EEquippingSwat SwatMember) const {
    return TEXT("");
}

int32 UReadyOrNotLoadoutManager::GetCurrentSlotCount() {
    return 0;
}

FText UReadyOrNotLoadoutManager::GetCurrentPresetDisplayName() {
    return FText::GetEmpty();
}

FString UReadyOrNotLoadoutManager::GetCurrentCustomizationPresetName() const {
    return TEXT("");
}

TArray<ABaseItem*> UReadyOrNotLoadoutManager::GetBodyArmors() {
    return TArray<ABaseItem*>();
}

TSoftObjectPtr<UTexture2D> UReadyOrNotLoadoutManager::GetBodyArmorItemImage(ABaseItem* Item) {
    return NULL;
}

TArray<EWeaponAttachmentType> UReadyOrNotLoadoutManager::GetAvailableAttachmentTypesByWeapon(TSubclassOf<ABaseWeapon> BaseWeapon) {
    return TArray<EWeaponAttachmentType>();
}

TArray<TSubclassOf<UWeaponAttachment>> UReadyOrNotLoadoutManager::GetAttachmentByWeaponAndType(ABaseWeapon* Weapon, EWeaponAttachmentType Type) {
    return TArray<TSubclassOf<UWeaponAttachment>>();
}

TArray<UArmourMaterial*> UReadyOrNotLoadoutManager::GetArmorMaterials() {
    return TArray<UArmourMaterial*>();
}

FText UReadyOrNotLoadoutManager::GetArmorCoverageText(EArmourCoverage Coverage) {
    return FText::GetEmpty();
}

EArmourCoverage UReadyOrNotLoadoutManager::GetArmorCoverage() {
    return EArmourCoverage::AC_None;
}

FText UReadyOrNotLoadoutManager::GetAmmunitionDisplayName(FName AmmunitionName) {
    return FText::GetEmpty();
}

FText UReadyOrNotLoadoutManager::GetAmmunitionDescription(FName AmmunitionName) {
    return FText::GetEmpty();
}

FText UReadyOrNotLoadoutManager::GetAmmunitionCaliber(FName AmmunitionName) {
    return FText::GetEmpty();
}

TArray<FString> UReadyOrNotLoadoutManager::GetAllPresetNames() const {
    return TArray<FString>();
}

FString UReadyOrNotLoadoutManager::GetActiveSwatMemberLabel() {
    return TEXT("");
}

EEquippingSwat UReadyOrNotLoadoutManager::GetActiveSwatMember() {
    return EEquippingSwat::ES_None;
}

TSubclassOf<UWeaponAttachment> UReadyOrNotLoadoutManager::GetActiveSecondaryAttachmentByType(EWeaponAttachmentType AttachmentType) {
    return NULL;
}

TSubclassOf<ABaseWeapon> UReadyOrNotLoadoutManager::GetActiveSecondary() {
    return NULL;
}

TSubclassOf<UWeaponAttachment> UReadyOrNotLoadoutManager::GetActivePrimaryAttachmentByType(EWeaponAttachmentType AttachmentType) {
    return NULL;
}

TSubclassOf<ABaseWeapon> UReadyOrNotLoadoutManager::GetActivePrimary() {
    return NULL;
}

ENVGStyle UReadyOrNotLoadoutManager::GetActiveNvgStyle() {
    return ENVGStyle::GreenPhosphor;
}

TSubclassOf<ABaseItem> UReadyOrNotLoadoutManager::GetActiveLongTactical() {
    return NULL;
}

FSavedLoadout UReadyOrNotLoadoutManager::GetActiveLoadout() {
    return FSavedLoadout{};
}

TSubclassOf<ABaseItem> UReadyOrNotLoadoutManager::GetActiveHelmetMount() {
    return NULL;
}

TSubclassOf<ABaseItem> UReadyOrNotLoadoutManager::GetActiveHeadwear() {
    return NULL;
}

TSubclassOf<ABaseItem> UReadyOrNotLoadoutManager::GetActiveFacewear() {
    return NULL;
}

TSubclassOf<ABaseItem> UReadyOrNotLoadoutManager::GetActiveBodyArmor() {
    return NULL;
}

UArmourMaterial* UReadyOrNotLoadoutManager::GetActiveArmorMaterial() {
    return NULL;
}

EEquippingSwat UReadyOrNotLoadoutManager::FStringToEquippingSwat(const FString& Name) {
    return EEquippingSwat::ES_None;
}

void UReadyOrNotLoadoutManager::DoSaveLoadout(EEquippingSwat SwatMember, FSavedLoadout Loadout) {
}

void UReadyOrNotLoadoutManager::DoSaveActiveLoadout() {
}

void UReadyOrNotLoadoutManager::DeletePreset(const FString& Name) {
}

void UReadyOrNotLoadoutManager::DeleteCustomizationPreset(const FString& Name) {
}

void UReadyOrNotLoadoutManager::DecrementTacticalSlotCount(TSubclassOf<ABaseItem> SlotItem) {
}

void UReadyOrNotLoadoutManager::DecrementSecondarySlotCount(FName AmmoType) {
}

void UReadyOrNotLoadoutManager::DecrementPrimarySlotCount(FName AmmoType) {
}

void UReadyOrNotLoadoutManager::DecrementGrenadeSlotCount(TSubclassOf<ABaseItem> SlotItem) {
}

void UReadyOrNotLoadoutManager::CustomizationPresetsChanged() {
}

void UReadyOrNotLoadoutManager::CustomizationPresetApplied(const FString& Name) {
}

bool UReadyOrNotLoadoutManager::AttachmentIsEquipped(TSubclassOf<UWeaponAttachment> WeaponAttachment, EWeaponAttachmentType AttachmentType) {
    return false;
}

void UReadyOrNotLoadoutManager::ApplyPreset(const FString& Name) {
}

void UReadyOrNotLoadoutManager::ApplyCustomizationPreset(const FString& Name) {
}


