#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "EBanType.h"
#include "PlayerBanInfo.h"
#include "BanManagerProfile.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UBanManagerProfile : public USaveGame {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FPlayerBanInfo> BannedPlayers;
    
public:
    UBanManagerProfile();

    UFUNCTION(BlueprintCallable)
    void RemoveBannedPlayer(const FString& UniquePlayerId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsPlayerBanned(const FString& UniquePlayerId) const;
    
    UFUNCTION(BlueprintCallable)
    TMap<FString, FPlayerBanInfo> GetBannedPlayers();
    
    UFUNCTION(BlueprintCallable)
    void AddBannedPlayer(const FString& UniquePlayerId, const FString& DisplayName, const EBanType BanType);
    
};

