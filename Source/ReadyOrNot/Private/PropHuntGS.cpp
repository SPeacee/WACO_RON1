#include "PropHuntGS.h"
#include "Net/UnrealNetwork.h"

APropHuntGS::APropHuntGS(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void APropHuntGS::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(APropHuntGS, AvailableProps);
}


