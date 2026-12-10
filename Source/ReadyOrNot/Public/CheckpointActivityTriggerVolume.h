#pragma once
#include "CoreMinimal.h"
#include "ActivityTriggerVolume.h"
#include "CheckpointActivityTriggerVolume.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API ACheckpointActivityTriggerVolume : public AActivityTriggerVolume {
    GENERATED_BODY()
public:
    ACheckpointActivityTriggerVolume(const FObjectInitializer& ObjectInitializer);

};

