#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TaserReactionVolume.generated.h"

class AReadyOrNotCharacter;
class ATaser;
class UBoxComponent;

UCLASS(Blueprintable)
class READYORNOT_API ATaserReactionVolume : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBoxComponent* Bounds;
    
    ATaserReactionVolume(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnTaserStunDelivered(AReadyOrNotCharacter* Character, ATaser* Taser);
    
};

