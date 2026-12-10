#include "SuspectsAndCivilianManager.h"

USuspectsAndCivilianManager::USuspectsAndCivilianManager() {
    this->TimeSinceLastInvestigation = 340282346638528859811704183484516925440.00f;
}

void USuspectsAndCivilianManager::Server_PlaySharedBarkOrStartConversation_Implementation(const FString& SpeechRow, ACyberneticCharacter* Speaker, float Cooldown) {
}

TArray<ACyberneticCharacter*> USuspectsAndCivilianManager::GetAllSuspectsAndCivilians() const {
    return TArray<ACyberneticCharacter*>();
}


