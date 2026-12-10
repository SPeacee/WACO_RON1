#pragma once
#include "CoreMinimal.h"
#include "ShotStat.h"
#include "WeaponHitStats.generated.h"

USTRUCT(BlueprintType)
struct FWeaponHitStats {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FShotStat> Stats;
    
    READYORNOT_API FWeaponHitStats();
};

