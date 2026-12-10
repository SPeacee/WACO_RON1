#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "RadialTrackingTarget.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API ARadialTrackingTarget : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WaitDuration;
    
    ARadialTrackingTarget(const FObjectInitializer& ObjectInitializer);

};

