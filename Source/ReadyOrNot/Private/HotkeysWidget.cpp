#include "HotkeysWidget.h"

UHotkeysWidget::UHotkeysWidget() {
    this->Hotkeys_Overlay = NULL;
    this->Hotkeys_Container = NULL;
    this->Hotkey_Grenade = NULL;
    this->Hotkey_Chemlight = NULL;
    this->Hotkey_NVG = NULL;
    this->Hotkey_Scope = NULL;
    this->Hotkey_Attachment = NULL;
    this->Hotkey_Bandages = NULL;
    this->Bandage_Container = NULL;
    this->PlayerCharacter = NULL;
}

void UHotkeysWidget::SetHotkeyVisibility(UWidget* Widget, bool bCondition) {
}

void UHotkeysWidget::RefreshNVGIcon() {
}

void UHotkeysWidget::RefreshHotkeyInput_Implementation() {
}

void UHotkeysWidget::RefreshEmitterIcon() {
}

void UHotkeysWidget::ItemEquipped(ABaseItem* Item) {
}


