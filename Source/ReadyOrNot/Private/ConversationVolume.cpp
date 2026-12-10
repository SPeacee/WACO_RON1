#include "ConversationVolume.h"

AConversationVolume::AConversationVolume(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->bColored = true;
    this->BrushColor = FColor::Turquoise; // Framework
    this->bPlayOnce = true;
    this->bInterruptible = true;
    this->bIsPlaying = false;
    this->bTriggerOnAllEnter = false;
    this->TriggerDelay = 0.00f;
    this->bCanPlayDuringCombat = false;
    this->TimeSinceCombat = 2.00f;
    this->bSingleplayerOnly = false;
    this->bIsMultiplayerOnly = false;
    this->bTriggerOnObjectiveStatus = false;
    this->bHasTriggered = false;
    this->bDeleteOtherVolumesWithSameTag = false;
}

bool AConversationVolume::TryStartConversation() {
    return false;
}

void AConversationVolume::TriggerConversationVolumesWithTag(FName Tag) {
}

void AConversationVolume::OnVoiceAudioStopped() {
}

void AConversationVolume::OnObjectiveUpdated(AObjective* Objective) {
}

void AConversationVolume::Multicast_PlayTOCLine_Implementation(int32 LineIndex) {
}

void AConversationVolume::Multicast_PlayComponentLine_Implementation(int32 LineIndex) {
}

void AConversationVolume::Multicast_InterruptConversation_Implementation(int32 LineIndex) {
}

TArray<FName> AConversationVolume::GetSpeakerNameOptions() const {
    return TArray<FName>();
}


