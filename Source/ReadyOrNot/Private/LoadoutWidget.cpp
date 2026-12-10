#include "LoadoutWidget.h"
#include "Templates/SubclassOf.h"

ULoadoutWidget::ULoadoutWidget() {
    this->HUDWidgetClass = NULL;
    this->WLoadoutCharacterSelect = NULL;
    this->WLoadoutOverview = NULL;
    this->VerticalItemList = NULL;
    this->InfoPanel = NULL;
    this->WeaponHolsteredSound = NULL;
}

void ULoadoutWidget::UpdateWorkbenchCameraRotation(float DeltaTime) {
}

void ULoadoutWidget::UpdatePreview(EItemCategory Selection) {
}

void ULoadoutWidget::UpdateHUDStates() {
}

void ULoadoutWidget::UpdateCurrentItem() {
}

void ULoadoutWidget::UpdateAllPreviewWeaponAttachments(bool bIsWorkbench, TSubclassOf<ABaseItem> Weapon, bool bIsSidearm) {
}

void ULoadoutWidget::SidearmChanged() {
}

void ULoadoutWidget::ShowToolTip(FLevelDataLookupTable MissionDetails) {
}

void ULoadoutWidget::ShowItemInfoPanel(ULoadoutSlotWidget* LoadoutSlot) {
}

void ULoadoutWidget::ShowHUD() {
}

void ULoadoutWidget::SetupWorkbenchCamera() {
}

void ULoadoutWidget::SetupBindings() {
}

void ULoadoutWidget::SetPresetModified(bool bPresetDirty) {
}

void ULoadoutWidget::SetPreMissionCameraBySlot(EItemCategory LoadoutSlot, float BlendTime) {
}

void ULoadoutWidget::SetPreMissionCamera(FName Tag, FName Animation, float BlendTime) {
}

void ULoadoutWidget::SetActiveQuartermasterSlot() {
}

void ULoadoutWidget::SetActiveLoadout(const FString& LoadoutName, AReadyOrNotPlayerState* RoNPlayerState, EEquippingSwat EquippingUnit) {
}

void ULoadoutWidget::SaveWeaponPreset(UUserWidget* TriggeringModal, FText TextEntry) {
}

void ULoadoutWidget::SaveTacticalSlotcount(int32 TacticalSlotsCount) {
}

void ULoadoutWidget::SaveSidearmAmmoSlotCount(int32 SidearmAmmoSlotCount) {
}

void ULoadoutWidget::SavePrimaryAmmoSlotCount(int32 PrimaryAmmoSlotCount) {
}

void ULoadoutWidget::SaveLoadoutPreset(UUserWidget* TriggeringModal, FText TextEntry) {
}

void ULoadoutWidget::SaveGrenadeSlotCount(int32 GrenadeSlotsCount) {
}

void ULoadoutWidget::SaveArmorCoverage(EArmourCoverage ArmourCoverage) {
}

void ULoadoutWidget::SaveActiveLoadoutOld() {
}

void ULoadoutWidget::RefreshItemInfoPanel(ULoadoutSlotWidget* LoadoutSlot) {
}

void ULoadoutWidget::RefreshAttachmentInfoPanel(ULoadoutSlotWidget* LoadoutSlot) {
}

void ULoadoutWidget::PrimaryChanged() {
}

void ULoadoutWidget::PlaySetPreMissionCameraAnimation() {
}

void ULoadoutWidget::OpenWeaponQuartermaster(ABaseItem* ItemToModify) {
}

void ULoadoutWidget::OpenLoadoutPresetModal(const FString& CurrentPreset, bool bDelete) {
}

void ULoadoutWidget::OpenItemList(bool bVerticalList, EItemCategory LoadoutSlot, const TArray<FLoadoutCategory>& GearCategoryClasses) {
}

void ULoadoutWidget::OpenDeployableList(bool bVerticalList, EItemCategory LoadoutSlot, const TArray<FLoadoutCategory>& GearCategoryClasses, const TArray<TSubclassOf<ABaseItem>>& ExcludedItems) {
}

void ULoadoutWidget::OpenAttachmentList(bool bVerticalList, TSubclassOf<ABaseItem> ItemData, EWeaponAttachmentType AttachmentType) {
}

void ULoadoutWidget::OpenArmourMaterialList(bool bVerticalList) {
}

void ULoadoutWidget::OpenArmorQuartermaster(ABaseItem* ItemToModify) {
}

void ULoadoutWidget::OpenAmmoList(bool bVerticalList, FName ExcludedAmmoType, TSubclassOf<ABaseItem> Weapon) {
}

void ULoadoutWidget::LookAtAttachmentSlot(EWeaponAttachmentType AttachmentSlot) {
}

void ULoadoutWidget::LoadDefaultLoadout() {
}

void ULoadoutWidget::ItemUnhovered(ULoadoutSlotWidget* TriggeringSlot) {
}

void ULoadoutWidget::ItemHovered(ULoadoutSlotWidget* TriggeringSlot) {
}

void ULoadoutWidget::ItemClicked(ULoadoutSlotWidget* TriggeringSlot) {
}

bool ULoadoutWidget::IsNullAttachment(TSubclassOf<UWeaponAttachment> Attachment) {
    return false;
}

void ULoadoutWidget::InitializeWeaponAttachmentMap() {
}

void ULoadoutWidget::InitializeQuartermaster() {
}

void ULoadoutWidget::InitializeOverview() {
}

void ULoadoutWidget::InitializeItemSelectionRemote(ULoadoutSlotWidget* TriggeringSlot) {
}

void ULoadoutWidget::InitializeItemSelectionPanel(ULoadoutSlotWidget* TriggeringSlot) {
}

void ULoadoutWidget::InitializeAttachmentSelectionPanel(ULoadoutSlotWidget* TriggeringSlot) {
}

bool ULoadoutWidget::HolsterPreviewCharacterWeapon() {
    return false;
}

void ULoadoutWidget::HideItemList() {
}

void ULoadoutWidget::HideItemInfoPanel() {
}

void ULoadoutWidget::HideHUD() {
}

void ULoadoutWidget::GoBack() {
}

ULoadoutWidget* ULoadoutWidget::GetLoadoutWidget() {
    return NULL;
}

void ULoadoutWidget::EquipTactical(const TArray<ABaseItem*> ItemData) {
}

void ULoadoutWidget::EquipSidearmAttachments(EWeaponAttachmentType AttachmentType, UWeaponAttachment* AttachmentData, ABaseItem* AttachingWeapon) {
}

void ULoadoutWidget::EquipSidearmAmmo(const TArray<FName>& SidearmAmmo) {
}

void ULoadoutWidget::EquipPrimaryAttachments(EWeaponAttachmentType AttachmentType, UWeaponAttachment* AttachmentData, ABaseItem* AttachingWeapon) {
}

void ULoadoutWidget::EquipPrimaryAmmo(const TArray<FName>& PrimaryAmmo) {
}

void ULoadoutWidget::EquipLongTactical(ABaseItem* ItemData) {
}

void ULoadoutWidget::EquipItem(ABaseItem* ItemData) {
}

void ULoadoutWidget::EquipHeadwear(ABaseItem* ItemData) {
}

void ULoadoutWidget::EquipGrenades(const TArray<ABaseItem*> ItemData) {
}

void ULoadoutWidget::EquipAttachment(ABaseItem* AttachingWeapon, UWeaponAttachment* AttachmentData) {
}

void ULoadoutWidget::EquipArmourMaterial(UArmourMaterial* ArmourMaterial) {
}

void ULoadoutWidget::EquipArmor(ABaseItem* ItemData) {
}

void ULoadoutWidget::DoItemUnhover() {
}

void ULoadoutWidget::DeselectLoadoutSlot() {
}

void ULoadoutWidget::DeselectAttachmentSlot() {
}

void ULoadoutWidget::DeleteLoadoutPreset(UUserWidget* TriggeringModal, FText TextEntry) {
}

void ULoadoutWidget::CloseLoadout() {
}

void ULoadoutWidget::ClearPreset() {
}

void ULoadoutWidget::CleanCurrentWeapon() {
}

void ULoadoutWidget::CheckPreset() {
}

void ULoadoutWidget::AttachmentUnhovered(ULoadoutSlotAttachmentWidget* AttachmentSlot) {
}

void ULoadoutWidget::AttachmentHovered(ULoadoutSlotAttachmentWidget* AttachmentSlot) {
}

void ULoadoutWidget::AttachmentClicked(ULoadoutSlotAttachmentWidget* AttachmentSlot) {
}

void ULoadoutWidget::ApplyLoadoutPreset(FLoadoutPreset LoadoutPreset) {
}


