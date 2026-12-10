#include "LevelDataLookupTable.h"

FLevelDataLookupTable::FLevelDataLookupTable() {
    this->bShowInMissionSelect = false;
    this->DefaultFloorIndex = 0;
    this->TabletScreenBrightness = 0.00f;
    this->bUseFixedExposureWhenViewingTablet = false;
    this->MinEV100 = 0.00f;
    this->MaxEV100 = 0.00f;
    this->bIsTestLevel = false;
    this->bVisible = false;
    this->BaseSquadPts = 0;
}

