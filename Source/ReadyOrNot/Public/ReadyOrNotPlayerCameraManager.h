#pragma once
#include "CoreMinimal.h"
#include "Camera/PlayerCameraManager.h"
#include "ReadyOrNotPlayerCameraManager.generated.h"

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API AReadyOrNotPlayerCameraManager : public APlayerCameraManager {
    GENERATED_BODY()
public:
    AReadyOrNotPlayerCameraManager(const FObjectInitializer& ObjectInitializer);

};

