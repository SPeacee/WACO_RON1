#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "BPUniqueNetId.h"
#include "Friend.h"
#include "FriendsList.generated.h"

class UEOSMultiplayerSubsystem;

UCLASS(Blueprintable, DefaultConfig, EditInlineNew, Config=Game)
class READYORNOT_API UFriendsList : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnFriendsListUpdated);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnFriendsListUpdated OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnFriendsListUpdated OnFailure;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FFriend> FriendsList;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RetryAvatarURLsDelay;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UEOSMultiplayerSubsystem* EOSMultiplayerSubsystem;
    
public:
    UFriendsList();

    UFUNCTION(BlueprintCallable)
    void ViewPlatformProfile(FFriend Friend);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnConnectionStatusChanged(bool bIsMultiplayerConnectionAvailable);
    
public:
    UFUNCTION(BlueprintCallable)
    void JoinFriend(FFriend Friend);
    
    UFUNCTION(BlueprintCallable)
    void GetFriendsList();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FBPUniqueNetId CreateUniqueNetIdFromString(const FString& PlatformId);
    
};

