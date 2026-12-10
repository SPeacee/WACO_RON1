#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "EBanType.h"
#include "PlayerBanInfo.h"
#include "BanManagerLibrary.generated.h"

class UObject;

UCLASS(Blueprintable)
class READYORNOT_API UBanManagerLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UBanManagerLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void UnbanPlayer(UObject* WorldContextObject, const FString& UniquePlayerId);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool IsPlayerBanned(UObject* WorldContextObject, const FString& UniquePlayerId);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TMap<FString, FPlayerBanInfo> GetBannedPlayers(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void BanPlayer(UObject* WorldContextObject, const FString& UniquePlayerId, const FString& DisplayName, const EBanType BanType);
    
};

