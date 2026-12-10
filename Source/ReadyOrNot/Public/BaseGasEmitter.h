#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GasSource.h"
#include "BaseGasEmitter.generated.h"

class UStaticMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API ABaseGasEmitter : public AActor, public IGasSource {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* Mesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Lifetime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Radius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAffectsNavigation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAppliesStunDamage;
    
    ABaseGasEmitter(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void StartGas();
    

    // Fix for true pure virtual functions not being implemented
};

