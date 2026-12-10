#pragma once
#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "GameplayTagContainer.h"
#include "ReadyOrNotDifficultySettings.generated.h"

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class READYORNOT_API UReadyOrNotDifficultySettings : public UDeveloperSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FGameplayTag> DifficultyOrder;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag DefaultDifficulty;
    
    UReadyOrNotDifficultySettings();

};

