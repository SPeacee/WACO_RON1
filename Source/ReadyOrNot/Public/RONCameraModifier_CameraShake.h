#pragma once
#include "CoreMinimal.h"
#include "Camera/CameraModifier_CameraShake.h"
#include "RONCameraModifier_CameraShake.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API URONCameraModifier_CameraShake : public UCameraModifier_CameraShake {
    GENERATED_BODY()
public:
    //URONCameraModifier_CameraShake();
    URONCameraModifier_CameraShake(const FObjectInitializer& ObjectInitializer); // Add ObjectInitializer
};

