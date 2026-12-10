#include "DestructibleVehicleBodyPart.h"

UDestructibleVehicleBodyPart::UDestructibleVehicleBodyPart(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCanBeShotOff = false;
    this->Health = 30.00f;
    this->bBroken = false;
}


