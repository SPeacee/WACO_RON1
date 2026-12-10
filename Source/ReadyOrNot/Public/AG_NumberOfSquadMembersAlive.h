#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "AG_NumberOfSquadMembersAlive.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_NumberOfSquadMembersAlive : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RequiredNumber;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOnlyActive;
    
    UAG_NumberOfSquadMembersAlive();

};

