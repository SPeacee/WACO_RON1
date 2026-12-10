#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ProximityVoiceComponent.generated.h"

class UFMODEvent;
class USoundSource;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UProximityVoiceComponent : public UActorComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UFMODEvent* VoipEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    USoundSource* SoundSource;
    
public:
    UProximityVoiceComponent(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void UpdateVoiceType();
    
    UFUNCTION(BlueprintCallable)
    void OnEventStopped();
    
};

