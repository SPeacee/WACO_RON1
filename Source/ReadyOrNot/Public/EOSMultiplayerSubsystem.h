#pragma once
#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "OnMultiplayerConnectionChangedDelegate.h"
#include "EOSMultiplayerSubsystem.generated.h"

UCLASS(Blueprintable, Config=Game)
class READYORNOT_API UEOSMultiplayerSubsystem : public UGameInstanceSubsystem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMultiplayerConnectionChanged OnMultiplayerConnectionStatusChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsAsyncOperationInProgress;
    
    UEOSMultiplayerSubsystem();

    UFUNCTION(BlueprintCallable)
    bool TryLinkEpicAccount();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNetworkConnected();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLoginSuccessful() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsLoginComplete() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsConnectionStatusMatchingWithFilters(int32 ConnectionFilters) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAccountLinked() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMultiplayerConnectionStatus() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetMatchmakingRegions() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetHostRegion() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetEOSAccountName() const;
    
    UFUNCTION(BlueprintCallable)
    bool EnableAccountLinkingUI();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanLinkEpicAccount() const;
    
};

