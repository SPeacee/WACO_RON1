#pragma once
#include "CoreMinimal.h"
#include "ECoverLandmarkType.generated.h"

UENUM(BlueprintType)
enum class ECoverLandmarkType : uint8 {
    None,
    Closet,
    Bed,
    Table,
    Corner,
    Custom,
};

