#include "SuspectArmour.h"
#include "Net/UnrealNetwork.h"

ASuspectArmour::ASuspectArmour(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Durability = 0.00f;
    this->BlockedSoundEvent = NULL;
    this->PenetratedSoundEvent = NULL;
}

void ASuspectArmour::OnRep_ArmourData() {
}

void ASuspectArmour::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ASuspectArmour, ArmourData);
}


