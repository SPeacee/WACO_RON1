#pragma once
#include "CoreMinimal.h"
#include "ESpeakerCategory.generated.h"

UENUM(BlueprintType)
enum class ESpeakerCategory : uint8 {
    None,
    SWAT,
    Civilian,
    Suspect,
    Player,
    TOC,
    FMODComponent,
};

