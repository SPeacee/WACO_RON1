#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "OutOfBoundsVolume.generated.h"

class UBoxComponent;

UCLASS(Blueprintable)
class READYORNOT_API AOutOfBoundsVolume : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* Bounds;
    
    AOutOfBoundsVolume(const FObjectInitializer& ObjectInitializer);

};

