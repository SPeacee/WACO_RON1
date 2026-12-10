#pragma once
#include "CoreMinimal.h"
#include "GameFramework/DamageType.h"
#include "TrapDamage.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UTrapDamage : public UDamageType {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bDestroyAllDoorChunks: 1;
    
    UTrapDamage();

};

