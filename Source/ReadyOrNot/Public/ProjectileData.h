#pragma once
#include "CoreMinimal.h"
#include "ProjectileData.generated.h"

class ABulletProjectile;

USTRUCT(BlueprintType)
struct FProjectileData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ABulletProjectile*> Projectiles;
    
    READYORNOT_API FProjectileData();
};

