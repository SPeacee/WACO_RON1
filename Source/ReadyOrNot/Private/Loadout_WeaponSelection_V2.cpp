#include "Loadout_WeaponSelection_V2.h"

ULoadout_WeaponSelection_V2::ULoadout_WeaponSelection_V2() {
    this->ActiveSwitcherIndex = 0;
    this->ShouldUpdateWorkbench = true;
}

void ULoadout_WeaponSelection_V2::SetShouldUpdateWorkbench(bool ShouldUpdate) {
}

bool ULoadout_WeaponSelection_V2::GetShouldUpdateWorkbench() {
    return false;
}


