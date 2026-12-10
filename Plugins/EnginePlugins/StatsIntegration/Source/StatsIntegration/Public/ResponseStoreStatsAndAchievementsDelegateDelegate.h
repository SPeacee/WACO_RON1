#pragma once
#include "CoreMinimal.h"
#include "ResponseStoreStatsAndAchievementsDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FResponseStoreStatsAndAchievementsDelegate, int32, SteamErrorOutput);

