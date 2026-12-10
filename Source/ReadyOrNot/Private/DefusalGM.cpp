#include "DefusalGM.h"

ADefusalGM::ADefusalGM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SelectedBombActor = NULL;
    this->SwatSpawn = NULL;
    this->SuspectSpawn = NULL;
    this->BlankFaceMesh = NULL;
    this->SuspectFPArmsOverride = NULL;
}


