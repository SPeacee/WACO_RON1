#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ReflectionProbeGenerator.generated.h"

class UFMODEvent;

UCLASS(Blueprintable)
class READYORNOT_API AReflectionProbeGenerator : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* Event;
    
    AReflectionProbeGenerator(const FObjectInitializer& ObjectInitializer);

};

