#pragma once
#include "CoreMinimal.h"
#include "EGraphNodeType.generated.h"

UENUM(BlueprintType)
enum class EGraphNodeType : uint8 {
    Portal,
    Listener,
    SoundSource,
};

