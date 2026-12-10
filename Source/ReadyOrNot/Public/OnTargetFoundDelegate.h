#pragma once
#include "CoreMinimal.h"
#include "OnTargetFoundDelegate.generated.h"

class ACyberneticCharacter;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTargetFound, ACyberneticCharacter*, Target);

