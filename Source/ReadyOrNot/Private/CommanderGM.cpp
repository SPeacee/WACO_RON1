#include "CommanderGM.h"
#include "ExfilPortal.h"

ACommanderGM::ACommanderGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CommanderProfile = NULL;
    this->RosterManager = NULL;
    this->ExfilPortalClass = AExfilPortal::StaticClass();
}


