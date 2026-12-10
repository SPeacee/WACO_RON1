#include "CaptureTheFlagGS.h"
#include "Net/UnrealNetwork.h"

ACaptureTheFlagGS::ACaptureTheFlagGS(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GameRulesIntroAnnouncerRowName = TEXT("CTFGameRulesIntroduction");
    this->Flag = NULL;
    this->FlagBearer = NULL;
    this->FlagBearerTeam = ETeamType::TT_NONE;
    this->bFlagCaptured = false;
    this->bGameWon = false;
}

void ACaptureTheFlagGS::OnRep_FlagStatus() {
}

void ACaptureTheFlagGS::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ACaptureTheFlagGS, Flag);
    DOREPLIFETIME(ACaptureTheFlagGS, FlagBearer);
    DOREPLIFETIME(ACaptureTheFlagGS, FlagBearerTeam);
    DOREPLIFETIME(ACaptureTheFlagGS, bFlagCaptured);
    DOREPLIFETIME(ACaptureTheFlagGS, bGameWon);
}


