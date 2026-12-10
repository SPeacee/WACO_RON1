#pragma once
#include "CoreMinimal.h"
#include "AIActionConsideration.h"
#include "AC_SquadMembersKilled.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAC_SquadMembersKilled : public UAIActionConsideration {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeIncapacitated;
    
public:
    UAC_SquadMembersKilled();

};

