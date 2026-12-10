#pragma once
#include "CoreMinimal.h"
#include "EHierarchyType.generated.h"

UENUM(BlueprintType)
enum class EHierarchyType : uint8 {
    HT_Default,
    HT_Parent,
    HT_Child,
};

