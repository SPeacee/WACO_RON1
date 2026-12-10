#include "LobbyGM.h"

ALobbyGM::ALobbyGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->urlShortName = TEXT("lobby");
    this->CommanderProfile = NULL;
    this->RosterManager = NULL;
}

void ALobbyGM::OpenRosterSelection() {
}

void ALobbyGM::OpenMissionSelect() {
}

void ALobbyGM::OnLoadingScreenCleared() {
}

void ALobbyGM::OnCMBSubLevelShown(AActor* PlayerStart) {
}


