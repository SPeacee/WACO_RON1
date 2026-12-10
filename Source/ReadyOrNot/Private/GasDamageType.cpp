#include "GasDamageType.h"

FGasDamageType::FGasDamageType() {
    this->DamageType = NULL;
    this->AssociatedStunType = EStunType::ST_None;
    this->DamageValue = 0.00f;
}

