#include "ScriptedDialogue.h"

UScriptedDialogue::UScriptedDialogue() {
    this->WorldContextObject = NULL;
    this->Character = NULL;
    this->VoiceSoundSource = NULL;
}

UScriptedDialogue* UScriptedDialogue::StartCharacterScriptedDialogue(AReadyOrNotCharacter* NewCharacter, const FString& VoiceLine) {
    return NULL;
}

UScriptedDialogue* UScriptedDialogue::Start2DScriptedDialogue(UObject* NewWorldContextObject, UFMODEvent* Event, const FString& Speaker, const FString& VoiceLine, FName SpeakerTag) {
    return NULL;
}

void UScriptedDialogue::HandleDialogueFinished() {
}


