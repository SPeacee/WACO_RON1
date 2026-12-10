#pragma once
#include "CoreMinimal.h"
#include "AIActionConsideration.h"
#include "ETargetType.h"
#include "AC_SquadMembersWithTarget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAC_SquadMembersWithTarget : public UAIActionConsideration {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TEnumAsByte<ETargetType>> TargetTypes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowLastTrackedTarget;
    
public:
    UAC_SquadMembersWithTarget();

};

