#pragma once
#include "CoreMinimal.h"
#include "Perception/AIPerceptionTypes.h"
#include "UObject/Interface.h"
#include "ReceiveAISenseUpdates.generated.h"

class AActor;
class ACyberneticController;

UINTERFACE(Blueprintable)
class UReceiveAISenseUpdates : public UInterface {
    GENERATED_BODY()
};

class IReceiveAISenseUpdates : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnAIPerceptionSense(ACyberneticController* InSenseController, FAIStimulus Stimulus, AActor*& OutOverrideSensedActor);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnAIHearingSense(ACyberneticController* InSenseController, FAIStimulus Stimulus, AActor*& OutOverrideSensedActor);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnAIDamageSense(ACyberneticController* InSenseController, FAIStimulus Stimulus, AActor*& OutOverrideSensedActor);
    
};

