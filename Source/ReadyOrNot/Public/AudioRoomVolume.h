#pragma once
#include "CoreMinimal.h"
#include "AudioVolumeData.h"
#include "AudioRoomVolume.generated.h"

USTRUCT(BlueprintType)
struct READYORNOT_API FAudioRoomVolume : public FAudioVolumeData {
    GENERATED_BODY()
public:
private:
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<uint16> ConnectedGraphNodeIndices;
    
public:
    FAudioRoomVolume();
};

