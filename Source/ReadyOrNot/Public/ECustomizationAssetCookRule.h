#pragma once
#include "CoreMinimal.h"
#include "ECustomizationAssetCookRule.generated.h"

UENUM(BlueprintType)
enum class ECustomizationAssetCookRule : uint8 {
    EditorOnly,
    DevelopmentOnly,
    AlwaysCook,
};

