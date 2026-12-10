#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "HelicopterTriggerComponent.generated.h"

UCLASS(Abstract, Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UHelicopterTriggerComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowMultiTrigger;
    
public:
    UHelicopterTriggerComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnTriggerExit();
    
    UFUNCTION(BlueprintCallable)
    void OnTrigger();
    
protected:
    UFUNCTION(BlueprintCallable)
    void ExitTrigger();
    
    UFUNCTION(BlueprintCallable)
    void DoTrigger();
    
};

