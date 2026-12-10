#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "HelicopterPathNodeBehaviourComponent.generated.h"

class AHelicopter;

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UHelicopterPathNodeBehaviourComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UHelicopterPathNodeBehaviourComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_OnPathExitBehaviour(AHelicopter* Helicopter);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_OnPathEnterBehaviour(AHelicopter* Helicopter);
    
};

