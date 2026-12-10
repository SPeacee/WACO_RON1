#include "CustomizationWidget.h"

UCustomizationWidget::UCustomizationWidget() {
    this->LoadoutManager = NULL;
    this->Profile = NULL;
    this->PreviewCharacter = NULL;
    this->CustomizationTargetPrimaryWeapon = NULL;
    this->CustomizationTargetSecondaryWeapon = NULL;
    this->CustomizationTargetArmor = NULL;
    this->CustomizationTargetHelmet = NULL;
}

void UCustomizationWidget::SetSecondaryWeapon(ULoadoutWeapon* Item) {
}

void UCustomizationWidget::SetSecondaryAttachment(UWeaponAttachment* Attachment) {
}

void UCustomizationWidget::SetPrimaryWeapon(ULoadoutWeapon* Item) {
}

void UCustomizationWidget::SetPrimaryAttachment(UWeaponAttachment* Attachment) {
}

void UCustomizationWidget::SetLongTactical(ULoadoutEquipment* Item) {
}

void UCustomizationWidget::SetHelmet(ULoadoutEquipment* Item) {
}

void UCustomizationWidget::SetCustomizationItem(ULoadoutCustomization* Item) {
}

void UCustomizationWidget::SetArmor(ULoadoutEquipment* Item) {
}

void UCustomizationWidget::SetActiveSwatMember(EEquippingSwat InSwat) {
}



void UCustomizationWidget::PreviewCustomizationPreset(const FString& Name) {
}

void UCustomizationWidget::PreviewCustomizationItem(ULoadoutCustomization* Item) {
}

void UCustomizationWidget::OnLoadoutPresetApplied(const FString& Name, const FSavedLoadout& Loadout) {
}



TArray<ULoadoutEquipment*> UCustomizationWidget::GetTacticalItems() {
    return TArray<ULoadoutEquipment*>();
}

TArray<ULoadoutWeapon*> UCustomizationWidget::GetSecondaryWeapons() {
    return TArray<ULoadoutWeapon*>();
}

ULoadoutWeapon* UCustomizationWidget::GetSecondaryWeapon() const {
    return NULL;
}

TArray<ULoadoutWeapon*> UCustomizationWidget::GetPrimaryWeapons() {
    return TArray<ULoadoutWeapon*>();
}

ULoadoutWeapon* UCustomizationWidget::GetPrimaryWeapon() const {
    return NULL;
}

TArray<ULoadoutEquipment*> UCustomizationWidget::GetLongTacticalItems() {
    return TArray<ULoadoutEquipment*>();
}

ULoadoutEquipment* UCustomizationWidget::GetLongTactical() const {
    return NULL;
}

TArray<ULoadoutEquipment*> UCustomizationWidget::GetHelmetItems() {
    return TArray<ULoadoutEquipment*>();
}

ULoadoutEquipment* UCustomizationWidget::GetHelmet() const {
    return NULL;
}

ULoadoutCustomization* UCustomizationWidget::GetEquippedCustomizationItem(ECustomizationType Type) {
    return NULL;
}

TArray<ULoadoutCustomization*> UCustomizationWidget::GetCustomizationItems(ECustomizationType Type, bool bFamiliesOnly) {
    return TArray<ULoadoutCustomization*>();
}

TArray<ULoadoutEquipment*> UCustomizationWidget::GetArmorItems() {
    return TArray<ULoadoutEquipment*>();
}

ULoadoutEquipment* UCustomizationWidget::GetArmor() const {
    return NULL;
}

EEquippingSwat UCustomizationWidget::GetActiveSwatMember() const {
    return EEquippingSwat::ES_None;
}

void UCustomizationWidget::ExitCustomization() {
}

void UCustomizationWidget::ClearCustomizationPreview() {
}

bool UCustomizationWidget::CanCustomizeType(ECustomizationType Type) {
    return false;
}



