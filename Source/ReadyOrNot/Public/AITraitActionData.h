#pragma once
#include "CoreMinimal.h"
#include "AIActionDataContainer.h"
#include "EAIAwarenessState.h"
#include "AITraitActionData.generated.h"

USTRUCT(BlueprintType)
struct FAITraitActionData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EAIAwarenessState> AllowedInAwarenessState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FAIActionDataContainer> Actions;
    
    READYORNOT_API FAITraitActionData();
};

