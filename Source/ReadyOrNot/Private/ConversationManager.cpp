#include "ConversationManager.h"
#include "Templates/SubclassOf.h"

AConversationManager::AConversationManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

UConversation* AConversationManager::TryPlayConversation(FName ConversationId, ACyberneticCharacter* ConversationStarter) {
    return NULL;
}

UConversation* AConversationManager::PlayPrebuiltConversation(TSubclassOf<UConversation> Conversation, ACyberneticCharacter* ConversationStarter, FName ConversationId) {
    return NULL;
}

void AConversationManager::PlayConversationInst(UConversation* Conversation, ACyberneticCharacter* ConversationStarter) {
}


