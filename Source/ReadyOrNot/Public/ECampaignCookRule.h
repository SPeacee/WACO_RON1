#pragma once
#include "CoreMinimal.h"
#include "ECampaignCookRule.generated.h"

UENUM(BlueprintType)
enum class ECampaignCookRule : uint8 {
    EditorOnly,
    DevelopmentOnly,
    AlwaysCook,
};

