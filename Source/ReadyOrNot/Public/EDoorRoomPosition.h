#pragma once
#include "CoreMinimal.h"
#include "EDoorRoomPosition.generated.h"

UENUM(BlueprintType)
enum class EDoorRoomPosition : uint8 {
    Center,
    CornerLeft,
    CornerRight,
    Hallway,
    HallwayLeft,
    HallwayRight,
};

