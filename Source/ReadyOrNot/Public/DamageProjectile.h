#pragma once
#include "CoreMinimal.h"
#include "Projectile.h"
#include "Templates/SubclassOf.h"
#include "DamageProjectile.generated.h"

class UDamageType;
class UFMODEvent;

UCLASS(Blueprintable)
class READYORNOT_API ADamageProjectile : public AProjectile {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Damage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UDamageType> DamageType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* HitMarker;
    
    ADamageProjectile(const FObjectInitializer& ObjectInitializer);

};

