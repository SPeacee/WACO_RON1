#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "AG_HasValidPickupWeapon.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_HasValidPickupWeapon : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SearchRadius;
    
    UAG_HasValidPickupWeapon();

};

