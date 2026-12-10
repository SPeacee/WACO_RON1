#include "DefusalGS.h"
#include "Net/UnrealNetwork.h"

ADefusalGS::ADefusalGS(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefusalMatchState = EDefusalMatchSate::DMS_Warmup;
    this->DefusalHudInst = NULL;
    this->DefusalHudClass = NULL;
    this->CountdownUntilMatchStarts = 0;
    this->ElapsedRoundTime = 0;
    this->BombTimeRemaining = 0;
}

void ADefusalGS::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ADefusalGS, DefusalMatchState);
    DOREPLIFETIME(ADefusalGS, CountdownUntilMatchStarts);
    DOREPLIFETIME(ADefusalGS, BombTimeRemaining);
}


