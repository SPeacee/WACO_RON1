#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ESteamStatType.h"
#include "SteamStat.h"
#include "GetStoredStats.generated.h"

UCLASS(Blueprintable)
class STATSINTEGRATION_API UGetStoredStats : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UGetStoredStats();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetUserStoredStats(TArray<FSteamStat> StatsToGet, TArray<FSteamStat>& StatsOut);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetUserStoredStat(const FString& APIStatName, ESteamStatType StatType, int32& IntegerValue, float& FloatValue);
    
};

