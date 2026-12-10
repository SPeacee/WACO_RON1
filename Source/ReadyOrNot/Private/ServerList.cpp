#include "ServerList.h"

UServerList::UServerList() {
    this->GlobalServerListView = NULL;
    this->FriendsServerListView = NULL;
    this->ListEntryWidgetClass = NULL;
    this->CurrentButtonId = 0;
}

void UServerList::TempPopulateServerList() {
}

void UServerList::SortServerList(int32 ButtonId) {
}

void UServerList::PopulateServerList(const TArray<FBlueprintSessionResult>& SessionResults) {
}

void UServerList::FilterLists(bool HideFullLobbies) {
}


