#pragma once
#include "CoreMinimal.h"
#include "OnItemSpawningFinalizedDelegate.generated.h"

class ACyberneticCharacter;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnItemSpawningFinalized, ACyberneticCharacter*, Character);

