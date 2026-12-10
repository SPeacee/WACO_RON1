#include "BlockList_Entry.h"

UBlockList_Entry::UBlockList_Entry() {
    this->ListData = NULL;
    this->PlayerName = NULL;
    this->Avatar = NULL;
}

void UBlockList_Entry::OnAvatarFetched(UTexture2DDynamic* InTexture) {
}


