#pragma once
#include "CoreMinimal.h"
#include "AudioVolumeData.h"
#include "AudioPortalVolume.generated.h"

USTRUCT(BlueprintType)
struct READYORNOT_API FAudioPortalVolume : public FAudioVolumeData {
    GENERATED_BODY()
public:
    FAudioPortalVolume();
};

