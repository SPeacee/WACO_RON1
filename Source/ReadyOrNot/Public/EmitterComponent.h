#pragma once
#include "CoreMinimal.h"
#include "Components/SceneComponent.h"
#include "EmitterComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UEmitterComponent : public USceneComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_On, meta=(AllowPrivateAccess=true))
    bool bRepOn;
    
public:
    UEmitterComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void Toggle(bool bOn);
    
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_Toggle(bool bOn);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_On();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOn() const;
    
};

