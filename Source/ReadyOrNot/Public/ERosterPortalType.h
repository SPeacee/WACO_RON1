#pragma once
#include "CoreMinimal.h"
#include "ERosterPortalType.generated.h"

UENUM(BlueprintType)
enum class ERosterPortalType : uint8 {
    Roster,
    Therapist,
    Loadout,
    Training,
};

