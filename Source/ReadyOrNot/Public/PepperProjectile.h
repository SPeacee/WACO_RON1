#pragma once
#include "CoreMinimal.h"
#include "BulletProjectile.h"
#include "PepperProjectile.generated.h"

class UParticleSystem;

UCLASS(Blueprintable)
class READYORNOT_API APepperProjectile : public ABulletProjectile {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UParticleSystem* GasEffect;
    
    APepperProjectile(const FObjectInitializer& ObjectInitializer);

};

