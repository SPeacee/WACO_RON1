#pragma once
#include "CoreMinimal.h"
#include "Engine/TriggerBox.h"
#include "Templates/SubclassOf.h"
#include "ReadyOrNotTriggerVolume.generated.h"

class AActor;

UCLASS(Blueprintable)
class READYORNOT_API AReadyOrNotTriggerVolume : public ATriggerBox {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AActor>> OverlappingClasses;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> TestActors;
    
public:
    AReadyOrNotTriggerVolume(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnActorSpawned(AActor* Actor);
    
};

