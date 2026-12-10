#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "EGateComparisonOp.h"
#include "AG_SquadMemberThreat.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_SquadMemberThreat : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RequiredThreat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EGateComparisonOp ComparisonType;
    
    UAG_SquadMemberThreat();

};

