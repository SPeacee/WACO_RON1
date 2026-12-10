#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "AG_NumberOfSquadMembersArrested.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_NumberOfSquadMembersArrested : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RequiredNumber;
    
    UAG_NumberOfSquadMembersArrested();

};

