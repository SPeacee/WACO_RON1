#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "UseabilityInterface.h"
#include "TowerDetonatorActivationProxy.generated.h"

class ATowerDetonator;
class UInteractableComponent;
class USceneComponent;

UCLASS(Blueprintable)
class READYORNOT_API ATowerDetonatorActivationProxy : public AActor, public IUseabilityInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* Root;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* ActivateInteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ActivateText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    ATowerDetonator* Detonator;
    
    ATowerDetonatorActivationProxy(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;


    // Fix for true pure virtual functions not being implemented
};

