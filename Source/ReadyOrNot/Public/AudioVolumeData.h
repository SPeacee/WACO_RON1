#pragma once
#include "CoreMinimal.h"
#include "AudioVolumeData.generated.h"

class AVolume;

USTRUCT(BlueprintType)
struct READYORNOT_API FAudioVolumeData {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<AVolume> Actor;
    
public:
    FAudioVolumeData();
};

