#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "CMBAIOverride.generated.h"

class UAIArchetypeData;
class USquadRulesData;

USTRUCT(BlueprintType)
struct FCMBAIOverride {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UAIArchetypeData> AIArchetypeOverride;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTagContainer AllowedSquadsActivityRolesOverride;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<USquadRulesData> SquadRulesOverride;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString CharacterSpeechHandleOverride;
    
    READYORNOT_API FCMBAIOverride();
};

