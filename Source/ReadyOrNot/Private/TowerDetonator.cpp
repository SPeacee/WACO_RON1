#include "TowerDetonator.h"
#include "Net/UnrealNetwork.h"

ATowerDetonator::ATowerDetonator(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bDisableTickWhenNotEquipped = false;
    this->BodySocket = TEXT("radio_socket");
    this->bDeployable = true;
    this->bNoPickup = true;
    this->ActivationProxyClass = NULL;
    this->ActivationProxy = NULL;
    this->DisarmProxyClass = NULL;
    this->DisarmProxy = NULL;
    this->bDisarmed = false;
    this->bDetonated = false;
    this->bHasJammerActivated = false;
    this->bJammerActive = false;
    this->suspect = NULL;
}

void ATowerDetonator::OnSuspectSurrendered(AReadyOrNotCharacter* KilledMember) {
}

void ATowerDetonator::OnSuspectKilled(AReadyOrNotCharacter* Killer, AReadyOrNotCharacter* KilledMember) {
}

void ATowerDetonator::OnSuspectIncapacitated(AReadyOrNotCharacter* Incapacitator, AReadyOrNotCharacter* Incapacitated) {
}

void ATowerDetonator::OnRep_JammerActive() {
}

void ATowerDetonator::OnRep_HasJammerActivated() {
}


void ATowerDetonator::OnLoadoutSpawned(ACyberneticCharacter* Character) {
}



void ATowerDetonator::Multicast_Disarm_Implementation() {
}

void ATowerDetonator::Multicast_DetonationFailure_Implementation() {
}

void ATowerDetonator::Multicast_Detonate_Implementation(AReadyOrNotCharacter* Causer) {
}

void ATowerDetonator::JammerEndEvent(FGameplayTag SourceTag) {
}

void ATowerDetonator::JammerActiveEvent(FGameplayTag SourceTag) {
}

void ATowerDetonator::DetonatorPrimedEvent(FGameplayTag SourceTag) {
}

void ATowerDetonator::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ATowerDetonator, bHasJammerActivated);
    DOREPLIFETIME(ATowerDetonator, bJammerActive);
    DOREPLIFETIME(ATowerDetonator, suspect);
}


