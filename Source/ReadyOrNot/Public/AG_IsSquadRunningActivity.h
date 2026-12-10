#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "AIActionGate.h"
#include "AG_IsSquadRunningActivity.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_IsSquadRunningActivity : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer SquadActivitiesToCheck;
    
    UAG_IsSquadRunningActivity();

};

