#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "AG_NumberOfSquadMembersKilled.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_NumberOfSquadMembersKilled : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RequiredNumber;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeIncapacitated;
    
    UAG_NumberOfSquadMembersKilled();

};

