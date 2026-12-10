#include "ReadyOrNotSaveGame.h"

UReadyOrNotSaveGame::UReadyOrNotSaveGame() {
    this->SaveSlotName = TEXT("GameSettings");
    this->UserIndex = 0;
}

UReadyOrNotSaveGame* UReadyOrNotSaveGame::CreateDefaultSavegame(const FString& LoadSlotName) {
    return NULL;
}


