#include "ServerList_Entry.h"

UServerList_Entry::UServerList_Entry() {
    this->ListData = NULL;
    this->ServerName_TextBlock = NULL;
    this->ServerCurrentPlayers_TextBlock = NULL;
    this->ServerMaxPlayers_TextBlock = NULL;
    this->ServerPing_TextBlock = NULL;
}

void UServerList_Entry::JoinSession(FBlueprintSessionResult Session) {
}

FString UServerList_Entry::GetOwningUserID(FBlueprintSessionResult Session) {
    return TEXT("");
}


