#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ESteamStatType.h"
#include "SteamStat.h"
#include "SetStoredStats.generated.h"

UCLASS(Blueprintable)
class STATSINTEGRATION_API USetStoredStats : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    USetStoredStats();

    UFUNCTION(BlueprintCallable)
    static bool SetStoredStats(TArray<FSteamStat> SteamStatsIn, float SessionLength);
    
    UFUNCTION(BlueprintCallable)
    static bool SetStoredStat(const FString& APIStatName, ESteamStatType StatType, float FloatValue, int32 IntegerValue, float SessionLength);
    
};

