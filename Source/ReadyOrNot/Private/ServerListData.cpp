#include "ServerListData.h"

UServerListData::UServerListData() : UUserWidget(FObjectInitializer::Get()) {
    this->CurrentPlayers = 0;
    this->MaxPlayers = 0;
    this->Ping = 0;
    this->ServerListRef = NULL;
}


