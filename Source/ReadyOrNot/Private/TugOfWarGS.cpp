#include "TugOfWarGS.h"
#include "Net/UnrealNetwork.h"

ATugOfWarGS::ATugOfWarGS(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GameRulesIntroAnnouncerRowName = TEXT("TOWGameRulesIntro");
    this->Mover = NULL;
}

void ATugOfWarGS::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATugOfWarGS, Mover);
}


