#include "Chemlight.h"
#include "AmmoComponent.h"

AChemlight::AChemlight(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Ammo = CreateDefaultSubobject<UAmmoComponent>(TEXT("Chemlight Ammo"));
}

void AChemlight::SetFPMeshHidden(bool bFPMeshHidden) {
}

void AChemlight::Server_SpawnThrownChemlight_Implementation() {
}
bool AChemlight::Server_SpawnThrownChemlight_Validate() {
    return true;
}

void AChemlight::QuickThrow() {
}

void AChemlight::OnChemlightThrown() {
}

void AChemlight::NormalThrow() {
}

void AChemlight::Multicast_SpawnThrownChemlight_Implementation() {
}

bool AChemlight::IsPlayingChemlightThrowAnimations() const {
    return false;
}

int32 AChemlight::GetRemainingAmmo() const {
    return 0;
}

bool AChemlight::CanThrow() const {
    return false;
}

void AChemlight::CancelThrow() {
}


