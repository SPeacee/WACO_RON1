#include "SavedClearPoint.h"

FSavedClearPoint::FSavedClearPoint() {
    this->Stage = 0;
    this->Direction = EClearDirection::None;
    this->bHasLineOfSightToDoor = false;
}

