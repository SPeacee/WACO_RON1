#pragma once
#include "CoreMinimal.h"
#include "ECrossplayOverride.generated.h"

UENUM(BlueprintType)
enum class ECrossplayOverride : uint8 {
    CPO_None,
    CPO_CrossplayEnabled,
    CPO_CrossplayDisabled,
};

