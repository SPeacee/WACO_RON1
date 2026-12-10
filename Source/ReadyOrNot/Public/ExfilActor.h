#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CanIssueCommandOn.h"
#include "UseabilityInterface.h"
#include "ExfilActor.generated.h"

class UStaticMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API AExfilActor : public AActor, public ICanIssueCommandOn, public IUseabilityInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* BaseMesh;
    
    AExfilActor(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

