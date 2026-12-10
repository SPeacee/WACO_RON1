#pragma once
#include "CoreMinimal.h"
#include "OnFriendLoadedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnFriendLoaded, const FString&, FriendID);

