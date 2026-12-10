#pragma once
#include "CoreMinimal.h"
#include "EWeaponType.h"
#include "ShotStat.generated.h"

USTRUCT(BlueprintType)
struct FShotStat {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EWeaponType Type;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Fired;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Hit;
    
    READYORNOT_API FShotStat();
};

