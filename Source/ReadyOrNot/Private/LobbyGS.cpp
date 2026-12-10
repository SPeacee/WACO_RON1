#include "LobbyGS.h"
#include "Net/UnrealNetwork.h"

ALobbyGS::ALobbyGS(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LobbyMusicEvent = NULL;
    this->MissionGradeMusic = 0.00f;
    this->bCMBMultiplayerOperational = false;
    this->bCMBHostFinishedModifying = true;
}

void ALobbyGS::OnStatisticsRefreshed() {
}

void ALobbyGS::OnRep_CMBOperational() {
}

void ALobbyGS::OnRep_CMBHostModifying() {
}

void ALobbyGS::OnRep_ActiveCMBPreset() {
}

void ALobbyGS::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ALobbyGS, MissionGradeMusic);
    DOREPLIFETIME(ALobbyGS, bCMBMultiplayerOperational);
    DOREPLIFETIME(ALobbyGS, ActiveCMBPreset);
    DOREPLIFETIME(ALobbyGS, bCMBHostFinishedModifying);
}


