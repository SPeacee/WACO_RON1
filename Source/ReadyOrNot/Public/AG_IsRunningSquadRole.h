#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "AIActionGate.h"
#include "AG_IsRunningSquadRole.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_IsRunningSquadRole : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer SquadRolesToCheck;
    
    UAG_IsRunningSquadRole();

};

