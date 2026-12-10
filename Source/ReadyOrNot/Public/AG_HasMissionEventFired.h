#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "AIActionGate.h"
#include "AG_HasMissionEventFired.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_HasMissionEventFired : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag EventTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DelayAfterEventFired;
    
    UAG_HasMissionEventFired();

};

