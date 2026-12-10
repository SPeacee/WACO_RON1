#include "Detonator.h"

ADetonator::ADetonator(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanADS = false;
    this->PlacedChargesCount = 0;
    this->MaxDetonationDistance = 2000.00f;
}

void ADetonator::Server_DetonateC2_Implementation() {
}
bool ADetonator::Server_DetonateC2_Validate() {
    return true;
}


