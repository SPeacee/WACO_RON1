#pragma once
#include "CoreMinimal.h"
#include "OnConversationStartedDelegate.generated.h"

class AConversationVolume;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnConversationStarted, AConversationVolume*, ConversationVolume);

