#pragma once
#include "CoreMinimal.h"
#include "SquadActionGate.h"
#include "SAGNumberOfSquadMembersAlive.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class USAGNumberOfSquadMembersAlive : public USquadActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumberAlive;
    
    USAGNumberOfSquadMembersAlive();

};

