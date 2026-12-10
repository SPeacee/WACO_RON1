#include "VIPTriggerBox.h"

AVIPTriggerBox::AVIPTriggerBox(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->OnlyAcceptTeams.AddDefaulted(1);
    this->OnlyAcceptActorsWithTags.AddDefaulted(1);
}

bool AVIPTriggerBox::IsVIPInTriggerBox(APlayerCharacter*& OutVIPCharacter) const {
    return false;
}


