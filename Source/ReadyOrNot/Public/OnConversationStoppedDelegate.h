#pragma once
#include "CoreMinimal.h"
#include "OnConversationStoppedDelegate.generated.h"

class AConversationVolume;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnConversationStopped, AConversationVolume*, ConversationVolume);

