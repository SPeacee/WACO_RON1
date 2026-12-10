#include "SoundManager.h"

USoundManager::USoundManager() {
    this->bForceLegacySound = false;
    this->bHasFinishedSetup = false;
    this->RootBVHNode = NULL;
    this->SteamingAudioLevel = NULL;
    this->LoadedAudioData = NULL;
}

USoundManager* USoundManager::Get(UWorld* World) {
    return NULL;
}


