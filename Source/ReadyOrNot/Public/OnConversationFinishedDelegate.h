#pragma once
#include "CoreMinimal.h"
#include "OnConversationFinishedDelegate.generated.h"

class AConversationVolume;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnConversationFinished, AConversationVolume*, ConversationVolume);

