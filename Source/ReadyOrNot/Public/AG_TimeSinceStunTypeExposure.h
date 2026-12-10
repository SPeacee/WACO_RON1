#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "EGateComparisonOp.h"
#include "EStunType.h"
#include "AG_TimeSinceStunTypeExposure.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_TimeSinceStunTypeExposure : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TEnumAsByte<EStunType>> StunTypes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TimeSinceExposure;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGateComparisonOp ComparisonType;
    
    UAG_TimeSinceStunTypeExposure();

};

