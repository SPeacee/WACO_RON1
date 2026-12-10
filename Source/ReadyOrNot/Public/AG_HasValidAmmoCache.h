#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "AG_HasValidAmmoCache.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_HasValidAmmoCache : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SearchRadius;
    
    UAG_HasValidAmmoCache();

};

