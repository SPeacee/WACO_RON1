#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "OnMissionEventDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_DELEGATE_OneParam(FOnMissionEvent, FGameplayTag, SourceTag);

