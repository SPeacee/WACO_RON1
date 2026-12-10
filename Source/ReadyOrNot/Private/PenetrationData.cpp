#include "PenetrationData.h"

UPenetrationData::UPenetrationData() {
}

FMaterialPenetration UPenetrationData::GetPenetrationData(TEnumAsByte<EPhysicalSurface> Surface) {
    return FMaterialPenetration{};
}


