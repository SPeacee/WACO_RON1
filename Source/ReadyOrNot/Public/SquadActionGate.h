#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "SquadActionDecisionContext.h"
#include "SquadActionGate.generated.h"

UCLASS(Abstract, Blueprintable, Const, EditInlineNew)
class READYORNOT_API USquadActionGate : public UObject {
    GENERATED_BODY()
public:
    USquadActionGate();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanOpen(const FSquadActionDecisionContext& Context) const;
    
};

