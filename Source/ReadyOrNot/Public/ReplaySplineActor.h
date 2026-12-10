#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "ReplaySplineActor.generated.h"

class USplineComponent;

UCLASS(Blueprintable)
class READYORNOT_API AReplaySplineActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USplineComponent* SplineComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FRotator> SplinePointRotations;
    
    AReplaySplineActor(const FObjectInitializer& ObjectInitializer);

};

