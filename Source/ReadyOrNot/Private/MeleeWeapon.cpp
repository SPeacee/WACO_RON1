#include "MeleeWeapon.h"

AMeleeWeapon::AMeleeWeapon(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MeleeMontage = TEXT("tp_spct_knife");
    this->bApplyBleed = true;
    this->MeleeDamage = 50.00f;
}


