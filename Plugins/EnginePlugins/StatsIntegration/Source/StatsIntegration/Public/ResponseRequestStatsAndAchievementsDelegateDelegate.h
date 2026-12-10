#pragma once
#include "CoreMinimal.h"
#include "ResponseRequestStatsAndAchievementsDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FResponseRequestStatsAndAchievementsDelegate, int32, SteamErrorOutput);

