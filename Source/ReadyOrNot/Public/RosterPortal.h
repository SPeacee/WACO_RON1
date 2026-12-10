#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ERosterPortalType.h"
#include "UseabilityInterface.h"
#include "RosterPortal.generated.h"

class UInteractableComponent;

UCLASS(Blueprintable)
class READYORNOT_API ARosterPortal : public AActor, public IUseabilityInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ERosterPortalType PortalType;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
public:
    ARosterPortal(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

