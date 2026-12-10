#pragma once
#include "CoreMinimal.h"
#include "EOcclusionType.generated.h"

UENUM(BlueprintType)
enum class EOcclusionType : uint8 {
    OT_None,
    OT_Depth,
    OT_Angular,
};

