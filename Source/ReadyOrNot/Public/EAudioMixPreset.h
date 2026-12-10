#pragma once
#include "CoreMinimal.h"
#include "EAudioMixPreset.generated.h"

UENUM(BlueprintType)
enum class EAudioMixPreset : uint8 {
    Stereo,
    Surround,
};

