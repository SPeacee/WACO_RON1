#include "BreachAndClearData.h"

FBreachAndClearData::FBreachAndClearData() {
    this->TargetDoor = NULL;
    this->bBreachFront = false;
    this->StackUpStyle = EStackUpStyle::Auto;
    this->Leader = NULL;
    this->Breacher = NULL;
    this->Thrower = NULL;
    this->Scanner = NULL;
    this->ShieldUser = NULL;
    this->DoorScanMethod = EDoorScanMethod::None;
    this->DoorBreachType = EDoorBreachType::None;
    this->bUseGrenade = false;
    this->bShouldPeekDoor = false;
    this->bPeekComplete = false;
    this->bBreachComplete = false;
    this->bScanComplete = false;
    this->bThrowComplete = false;
}

