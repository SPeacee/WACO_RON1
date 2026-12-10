#pragma once
#include "CoreMinimal.h"
#include "ETargetType.h"
#include "SquadActionGate.h"
#include "SAGNumberOfSquadMembersWithValidTarget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API USAGNumberOfSquadMembersWithValidTarget : public USquadActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RequiredNumber;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TEnumAsByte<ETargetType>> TargetTypes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowLastTrackedTarget;
    
    USAGNumberOfSquadMembersWithValidTarget();

};

