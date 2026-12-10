#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GasSource.h"
#include "PepperGasCloud.generated.h"

class UParticleSystemComponent;

UCLASS(Blueprintable)
class READYORNOT_API APepperGasCloud : public AActor, public IGasSource {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UParticleSystemComponent* GasParticleSystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GasRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Lifetime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxGasPoints;
    
    APepperGasCloud(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

