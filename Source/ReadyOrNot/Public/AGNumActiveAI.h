#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "EGateComparisonOp.h"
#include "ETeamType.h"
#include "AGNumActiveAI.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAGNumActiveAI : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETeamType Team;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 NumAI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGateComparisonOp ComparisonType;
    
    UAGNumActiveAI();

};

