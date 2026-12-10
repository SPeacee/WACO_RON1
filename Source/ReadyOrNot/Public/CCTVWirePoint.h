#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CanUseMultitoolOn.h"
#include "UseabilityInterface.h"
#include "CCTVWirePoint.generated.h"

class UInteractableComponent;
class UMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API ACCTVWirePoint : public AActor, public IUseabilityInterface, public ICanUseMultitoolOn {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MultitoolUseTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMeshComponent* WireMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
public:
    ACCTVWirePoint(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

