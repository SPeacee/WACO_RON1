#pragma once
#include "CoreMinimal.h"
#include "AIActionConsideration.h"
#include "AC_SquadMembersAlive.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAC_SquadMembersAlive : public UAIActionConsideration {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOnlyActive;
    
public:
    UAC_SquadMembersAlive();

};

