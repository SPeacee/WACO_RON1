#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "EAIAwarenessState.h"
#include "SquadActivityRules.h"
#include "SquadRulesData.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API USquadRulesData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EAIAwarenessState, EAIAwarenessState> AwarenessStateShareMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSquadActivityRules> SquadActivityData;
    
    USquadRulesData();

};

