#include "Loadout_V2.h"
#include "Templates/SubclassOf.h"

ULoadout_V2::ULoadout_V2() {
    this->OverviewWidget = NULL;
    this->WidgetStack = NULL;
    this->gs = NULL;
    this->PC = NULL;
    this->ps = NULL;
    this->EquippingPlayerState = NULL;
    this->HolsterTimeRemaining = 0.00f;
    this->ApplyingPresets = false;
    this->UsingPreset = false;
    this->PresetDirty = false;
    this->VerticalListOpen = false;
    this->ListVisible = false;
    this->AnimExtendListSlide = NULL;
    this->bIsCustomizingPrimary = false;
    this->CurrentActiveSlot = NULL;
    this->FadeOut = NULL;
    this->LoadoutPreviewCharacter = NULL;
    this->LoadoutFunctionLibrary = NULL;
    this->bHideCustomization = false;
    this->bRequireExplicitSave = false;
    this->bCanExit = true;
    this->bAutoSetDefaultCamera = true;
}

void ULoadout_V2::UpdateWorkbenchItemAttachments(FSavedLoadout Loadout, bool IsSecondary) {
}

void ULoadout_V2::UpdatePreviewWeaponAttachments(bool IsSecondary, TSubclassOf<UWeaponAttachment> Attachment) {
}

void ULoadout_V2::UpdatePreviewCharacterSecondary() {
}

void ULoadout_V2::UpdatePreviewCharacterPrimary() {
}

void ULoadout_V2::UpdatePreviewCharacterLongTactical() {
}

void ULoadout_V2::UpdatePreviewCharacterHeadwear() {
}

void ULoadout_V2::UpdatePreviewCharacterArmour() {
}

void ULoadout_V2::UpdatePreviewCharacter(FName Tag) {
}

void ULoadout_V2::UpdateDefaultPreviewCharacter() {
}

void ULoadout_V2::SetWorkbenchItemClass(TSubclassOf<ABaseItem> Item, FName Tag, FSavedLoadout Loadout) {
}

void ULoadout_V2::SetSecondaryWeapon(FWeaponData WeaponData) {
}

void ULoadout_V2::SetPrimaryWeapon(FWeaponData WeaponData) {
}

void ULoadout_V2::SetNvgStyle(ENVGStyle NvgStyle) {
}

void ULoadout_V2::SetLongTactical(TSubclassOf<ABaseItem> LongTactical) {
}

void ULoadout_V2::SetLockInput(bool bShouldLockInput) {
}

void ULoadout_V2::SetItem(EItemType ItemType, TSubclassOf<ABaseItem> ItemClass) {
}

void ULoadout_V2::SetHelmetMount(TSubclassOf<ABaseItem> HelmetMount) {
}

void ULoadout_V2::SetHeadwear(TSubclassOf<ABaseItem> Headwear) {
}

void ULoadout_V2::SetFacewear(TSubclassOf<ABaseItem> Facewear) {
}

void ULoadout_V2::SetDefaultCamera(float BlendTime) {
}

void ULoadout_V2::SetBodyArmour(TSubclassOf<ABaseItem> BodyArmour) {
}

void ULoadout_V2::SetActiveCameraByTagWithFade(FName Tag, float BlendTime, float FadeTime) {
}

void ULoadout_V2::SetActiveCameraByTag(FName Tag, float BlendTime) {
}

void ULoadout_V2::SaveStoredWeaponAttachments() {
}

void ULoadout_V2::SaveLoadouts() {
}

void ULoadout_V2::RotateLoadoutCharacter(float InRotation, bool bSetVelocity) {
}

void ULoadout_V2::ReleaseCharacter() {
}

void ULoadout_V2::PlayAnimationOnPreviewCharacterByName(FName Animation) {
}

void ULoadout_V2::PlayAnimationOnPreviewCharacter(const FString& Animation) {
}












void ULoadout_V2::LoadWeaponPresets() {
}

void ULoadout_V2::LoadStoredWeaponAttachments() {
}

void ULoadout_V2::LoadAddAttachment(ABaseWeapon* BaseWeapon, TSubclassOf<UWeaponAttachment> Attachment, bool bReplicateAttachment) {
}

bool ULoadout_V2::IsTearingDown() {
    return false;
}

void ULoadout_V2::HidePrimaryAndSecondary() {
}

void ULoadout_V2::HidePrimary(bool bIsHidden) {
}

void ULoadout_V2::GrabCharacter() {
}

bool ULoadout_V2::GetInputLocked() {
    return false;
}

AReadyOrNotCharacter* ULoadout_V2::GetDefaultPreviewCharacter() {
    return NULL;
}

void ULoadout_V2::ExitLoadout(bool bSafeExit) {
}

void ULoadout_V2::ApplyLoadoutPreset(FLoadoutPreset LoadoutPreset) {
}


