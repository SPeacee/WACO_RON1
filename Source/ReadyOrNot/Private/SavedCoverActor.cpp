#include "SavedCoverActor.h"

FSavedCoverActor::FSavedCoverActor() {
    this->StandCoverType = EStandCoverType::Wall;
    this->CrouchCoverType = ECrouchCoverType::Wall;
    this->Index = 0;
    this->bIsCrouchOnlyCover = false;
    this->bOverrideCoverType = false;
}

