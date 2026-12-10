#pragma once
#include "CoreMinimal.h"
#include "ResponseResetStatsAndAchievementsDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FResponseResetStatsAndAchievementsDelegate, int32, SteamErrorOutput);

