#include "ConsoleFireModes.h"

UConsoleFireModes::UConsoleFireModes() : UUserWidget(FObjectInitializer::Get()) {
    this->FireModeSafe = NULL;
    this->FireModeSingle = NULL;
    this->FireModeBurst = NULL;
    this->FireModeAuto = NULL;
}

void UConsoleFireModes::OnFireModeChanged(APlayerCharacter* PlayerCharacter, EFireMode newFireMode, EFireMode LastFireMode) {
}

void UConsoleFireModes::OnEquipped(ABaseItem* Item) {
}


