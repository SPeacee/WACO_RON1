#pragma once
#include "CoreMinimal.h"
#include "Curves/CurveFloat.h"
#include "PooledActor.h"
#include "AnimatedDecal.generated.h"

class UDecalComponent;
class UMaterialInterface;

UCLASS(Blueprintable)
class READYORNOT_API AAnimatedDecal : public APooledActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDecalComponent* Decal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AnimationTimescale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve AnimationCurve;
    
    AAnimatedDecal(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetAnimatedDecalMaterial(UMaterialInterface* Material);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetRuntimeFloatCurveValue(const FRuntimeFloatCurve& Curve, float Time);
    
};

