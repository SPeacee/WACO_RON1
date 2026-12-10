#pragma once
#include "CoreMinimal.h"
#include "EStunType.h"
#include "Templates/SubclassOf.h"
#include "GasDamageType.generated.h"

class UDamageType;

USTRUCT(BlueprintType)
struct FGasDamageType {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UDamageType> DamageType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EStunType AssociatedStunType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DamageValue;
    
    READYORNOT_API FGasDamageType();
};

