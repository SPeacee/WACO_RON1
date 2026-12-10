#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SpringArmComponent.h"
#include "ReplaySpringArm.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UReplaySpringArm : public USpringArmComponent {
    GENERATED_BODY()
public:
    UReplaySpringArm(const FObjectInitializer& ObjectInitializer);

};

