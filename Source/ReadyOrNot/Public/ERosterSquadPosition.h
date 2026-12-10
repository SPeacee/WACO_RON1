#pragma once
#include "CoreMinimal.h"
#include "ERosterSquadPosition.generated.h"

UENUM(BlueprintType)
enum class ERosterSquadPosition : uint8 {
    Unassigned,
    RedOne,
    RedTwo,
    BlueOne,
    BlueTwo,
};

