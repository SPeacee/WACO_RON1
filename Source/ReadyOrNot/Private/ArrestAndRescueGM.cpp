#include "ArrestAndRescueGM.h"

AArrestAndRescueGM::AArrestAndRescueGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bSuddenDeath = false;
    this->VIPArrestedSound = NULL;
    this->VIPKilledSound = NULL;
}


