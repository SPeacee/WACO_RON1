#include "ArrestAndRescueGS.h"
#include "Net/UnrealNetwork.h"

AArrestAndRescueGS::AArrestAndRescueGS(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bPvPMode = true;
    this->BlueRespawnWaves = 1;
    this->RedRespawnWaves = 1;
}

void AArrestAndRescueGS::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AArrestAndRescueGS, BlueRespawnWaves);
    DOREPLIFETIME(AArrestAndRescueGS, RedRespawnWaves);
}


