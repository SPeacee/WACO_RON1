#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "LobbyPlayer.h"
#include "PlayersList.generated.h"

class APlayerState;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UPlayersList : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnPlayersListUpdated);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPlayerDetailsUpdated, const FLobbyPlayer&, Player);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FMuteStateDelegate);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayersListUpdated OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayersListUpdated OnFailure;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayerDetailsUpdated OnPlayerDetailsUpdated;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLobbyPlayer> PlayersList;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMuteStateDelegate OnMuteStateDelegate;
    
    UPlayersList();

    UFUNCTION(BlueprintCallable)
    bool VivoxAvailable();
    
    UFUNCTION(BlueprintCallable)
    void UpdatedMutedState();
    
    UFUNCTION(BlueprintCallable)
    void SetMutedState(const FString& UniqueNetId, bool Value);
    
    UFUNCTION(BlueprintCallable)
    APlayerState* GetPlayerStateFromUniqueId(const FString& UniqueID);
    
    UFUNCTION(BlueprintCallable)
    void GetPlayersList();
    
    UFUNCTION(BlueprintCallable)
    bool GetMutedState(const FString& UniqueNetId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool EOSVoiceAvailable() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanChangeMutedState(const FString& UniqueNetId);
    
};

