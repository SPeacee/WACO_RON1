#pragma once
#include "CoreMinimal.h"
#include "EPriorityOfLife.generated.h"

UENUM(BlueprintType)
enum class EPriorityOfLife : uint8 {
    Hostages,
    Civilians,
    EmergencyPersonnel,
    Suspects,
    Evidence,
};

