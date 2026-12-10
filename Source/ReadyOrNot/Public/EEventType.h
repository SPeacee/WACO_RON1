#pragma once
#include "CoreMinimal.h"
#include "EEventType.generated.h"

UENUM(BlueprintType)
enum class EEventType : uint8 {
    E_Standalone,
    E_Target,
    E_FmodAudio,
    E_UnrealAudio,
};

