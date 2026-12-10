#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "AIActionDecisionContext.h"
#include "AIActionGate.generated.h"

UCLASS(Abstract, Blueprintable, Const, EditInlineNew)
class READYORNOT_API UAIActionGate : public UObject {
    GENERATED_BODY()
public:
    UAIActionGate();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanOpen(const FAIActionDecisionContext& Context) const;
    
};

