#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "OnJoinLobbyCrossplayDelegate.h"
#include "OnLinkEpicAccountCompletedDelegate.h"
#include "OnLocalLoginCompletedDelegate.h"
#include "MainMenu_V3.generated.h"

class UEOSMultiplayerSubsystem;
class UMainMenu_V3;
class UStreamingInstallProgress;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMainMenu_V3 : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bEnableFindSessionCOOPButton: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bEnableFindSessionPVPButton: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStreamingInstallProgress* StreamingInstall;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnLocalLoginCompleted OnLocalLoginCompleted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnJoinLobbyCrossplay OnJoinCrossplayLobby;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnLinkEpicAccountCompleted OnLinkEpicAccountCompleted;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UEOSMultiplayerSubsystem* EOSMultiplayerSubsystem;
    
public:
    UMainMenu_V3();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateStreamingInstallDependentButtons(bool bEnableButtons);
    
    UFUNCTION(BlueprintCallable)
    void TryShowCrossplayWarning();
    
    UFUNCTION(BlueprintCallable)
    bool TryLinkEpicAccount();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ShouldShowRestartDialog();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ShouldShowModsButton();
    
    UFUNCTION(BlueprintCallable)
    void Reconnect();
    
    UFUNCTION(BlueprintCallable)
    void OpenModioTermsOfService();
    
    UFUNCTION(BlueprintCallable)
    void OpenModioEmailAuthentication();
    
    UFUNCTION(BlueprintCallable)
    void OpenModioBrowser();
    
    UFUNCTION(BlueprintCallable)
    void OnTermsOfServiceDenied();
    
    UFUNCTION(BlueprintCallable)
    void OnTermsOfServiceAccepted();
    
    UFUNCTION(BlueprintCallable)
    void OnModsButtonPressed();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnModMenuClosedDuringUpdate();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnModMenuClosed();
    
    UFUNCTION(BlueprintCallable)
    void OnModioEmailAuthenticationDenied();
    
    UFUNCTION(BlueprintCallable)
    void OnModioEmailAuthenticationAccepted();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnModioBrowserClosed();
    
    UFUNCTION(BlueprintCallable)
    void OnAllChunksIsInstalled();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsServerBrowserEnabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNetworkConnected();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsModUpdating();
    
    UFUNCTION(BlueprintCallable)
    void HideCrossplayWarning();
    
    UFUNCTION(BlueprintCallable)
    static UMainMenu_V3* GetWidgetInstance();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetPublicLobbyCooldown() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool EOSLoginSuccessful();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool EOSLoginComplete();
    
    UFUNCTION(BlueprintCallable)
    void EnableMainMenuInputPreprocessor();
    
    UFUNCTION(BlueprintCallable)
    void DisableMainMenuInputPreprocessor();
    
    UFUNCTION(BlueprintCallable)
    void CloseModioBrowser();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanPlayPublicLobby() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanLinkEpicAccount() const;
    
};

