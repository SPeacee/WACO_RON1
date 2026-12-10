#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "AIActionDataContainer.h"
#include "AISquadActionDataContainer.generated.h"

USTRUCT(BlueprintType)
struct FAISquadActionDataContainer : public FAIActionDataContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag ActionTag;
    
    READYORNOT_API FAISquadActionDataContainer();
};

