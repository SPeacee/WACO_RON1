#pragma once
#include "CoreMinimal.h"
#include "SquadActionGateData.generated.h"

class USquadActionGate;

USTRUCT(BlueprintType)
struct FSquadActionGateData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USquadActionGate* Type;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bNot;
    
    READYORNOT_API FSquadActionGateData();
};

