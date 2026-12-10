#include "KingOfTheHillGS.h"
#include "Net/UnrealNetwork.h"

AKingOfTheHillGS::AKingOfTheHillGS(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GameRulesIntroAnnouncerRowName = TEXT("TOWGameRulesIntro");
    this->Mover = NULL;
}

void AKingOfTheHillGS::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AKingOfTheHillGS, Mover);
}


