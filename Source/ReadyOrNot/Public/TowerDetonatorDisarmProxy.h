#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CanUseMultitoolOn.h"
#include "UseabilityInterface.h"
#include "TowerDetonatorDisarmProxy.generated.h"

class ATowerDetonator;
class UInteractableComponent;
class USceneComponent;

UCLASS(Blueprintable)
class READYORNOT_API ATowerDetonatorDisarmProxy : public AActor, public IUseabilityInterface, public ICanUseMultitoolOn {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* Root;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* DisarmInteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ActivateText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    ATowerDetonator* Detonator;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DisarmTime;
    
    ATowerDetonatorDisarmProxy(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;


    // Fix for true pure virtual functions not being implemented
};

