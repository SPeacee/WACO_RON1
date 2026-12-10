#pragma once
#include "CoreMinimal.h"
#include "SquadActionGate.h"
#include "SAGNumberOfSquadMembersKilled.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API USAGNumberOfSquadMembersKilled : public USquadActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 RequiredKilled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIncludeIncapacitated;
    
    USAGNumberOfSquadMembersKilled();

};

