#include "MessagePromptActor.h"

AMessagePromptActor::AMessagePromptActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MessageMapID = TEXT("Default__MessagePromptActor");
    this->bIsBigPopUp = false;
    this->bHasDisplayedMessage = false;
}

void AMessagePromptActor::ShowMessageThroughPopUp() {
}

void AMessagePromptActor::HideMessagePopUp() {
}

void AMessagePromptActor::GenerateMessageContent() {
}


