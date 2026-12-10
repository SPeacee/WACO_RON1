#include "ConsoleSelection.h"

UConsoleSelection::UConsoleSelection() : UUserWidget(FObjectInitializer::Get()) {
    this->Container = NULL;
    this->Button = NULL;
    this->ItemCategory = EItemCategory::IC_None;
}

void UConsoleSelection::ItemRemoved(ABaseItem* Item) {
}

void UConsoleSelection::ItemEquipped(ABaseItem* Item) {
}

void UConsoleSelection::ItemAdded(ABaseItem* Item) {
}


