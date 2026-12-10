#pragma once
#include "CoreMinimal.h"
#include "OnWorldActionActivityFinishedSignatureDelegate.generated.h"

class AReadyOrNotCharacter;
class AWorldAction;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnWorldActionActivityFinishedSignature, AWorldAction*, WorldAction, AReadyOrNotCharacter*, Character, bool, bSuccess);

