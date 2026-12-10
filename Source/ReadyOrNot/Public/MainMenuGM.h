#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "GameplayTagContainer.h"
#include "FindSessionsCallbackProxy.h"
#include "ECrossplayOverride.h"
#include "EGameVersionRestriction.h"
#include "MainMenuGM.generated.h"

class AMissionPortal;
class AMissionSelect;
class UFMODEvent;
class UUserWidget;

UCLASS(Blueprintable, NonTransient)
class READYORNOT_API AMainMenuGM : public AGameModeBase {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnUpdateSessionSearch, bool, bComplete, FText, OutMessage, const TArray<FBlueprintSessionResult>&, SessionResult);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnConnectionChanged, bool, bConnectionLost);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* MainMenuMusic;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* MainMenuAmbience;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnUpdateSessionSearch OnUpdateSessionSearch;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnConnectionChanged OnConnectionChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* AuthenticationMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AMissionSelect* MissionSelect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AMissionPortal* MissionPortal;
    
    AMainMenuGM(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowMessageDisplayBox(const FString& MessageText, const FString& ButtonText, const bool QuitOnPress, const bool bCloseExistingMsgBoxIfOpen);
    
    UFUNCTION(BlueprintCallable)
    void ShowMainMenuMsg();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ShouldShowQuickPlayStationPopup();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ShouldShowQuickPlayPopup();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ShouldShowCrossplayPopup();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ShouldShowCommanderModePopup();
    
    UFUNCTION(BlueprintCallable)
    static void SetQuickPlayStationPopupFlag(bool bPopup);
    
    UFUNCTION(BlueprintCallable)
    static void SetQuickPlayPopupFlag(bool bPopup);
    
    UFUNCTION(BlueprintCallable)
    static void SetGameVersionAcknowledged(EGameVersionRestriction GameVersionRestriction);
    
    UFUNCTION(BlueprintCallable)
    static void SetCrossplayPopupFlag(bool bPopup);
    
    UFUNCTION(BlueprintCallable)
    static void SetCommanderPopupFlag(bool bPopup);
    
    UFUNCTION(BlueprintCallable)
    void QuickPlayConsole();
    
    UFUNCTION(BlueprintCallable)
    void OpenQuickPlay();
    
    UFUNCTION(BlueprintCallable)
    void OnTrainingSuccess();
    
    UFUNCTION(BlueprintCallable)
    void OnNetworkConnectionChanged(bool bIsMultiplayerConnectionAvailable);
    
    UFUNCTION(BlueprintCallable)
    void OnLobbySuccess();
    
    UFUNCTION(BlueprintCallable)
    void OnLobbyFailed();
    
    UFUNCTION(BlueprintCallable)
    void OnFindSessionSuccess(const TArray<FBlueprintSessionResult>& Results);
    
    UFUNCTION(BlueprintCallable)
    void OnFindSessionFailed(const TArray<FBlueprintSessionResult>& Results);
    
    UFUNCTION(BlueprintCallable)
    void OnDestroySessionBeforeStartingLobby();
    
    UFUNCTION(BlueprintCallable)
    void OnBanStatusChecked(const FString& SteamId, bool bIsBanned, const FString& BanReason, bool bIsMySteamId);
    
    UFUNCTION(BlueprintCallable)
    bool LoadMainMenuIfInStartupLevelOnPS5();
    
    UFUNCTION(BlueprintCallable)
    void JoinSession(const FBlueprintSessionResult Session);
    
    UFUNCTION(BlueprintCallable)
    bool IsSearchingForSession();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasGameVersionBeenAcknowledged(EGameVersionRestriction GameVersionRestriction);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasCompletedTraining();
    
    UFUNCTION(BlueprintCallable)
    void GoToTraining();
    
    UFUNCTION(BlueprintCallable)
    void GoToLobby(bool bOnlineMode, bool bFriendsOnly, ECrossplayOverride CrossplayOverride, bool bMissionBuilder);
    
    UFUNCTION(BlueprintCallable)
    void GoToCommanderMode(int32 ProfileSlot, bool bIronmanMode, bool bTutorialMode, FGameplayTag SelectedDifficulty);
    
    UFUNCTION(BlueprintCallable)
    void FindOnlineSession(bool bNewSearch, bool bPVPSession);
    
    UFUNCTION(BlueprintCallable)
    void FindNextSessionList();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void CreateRestartWidget();
    
    UFUNCTION(BlueprintCallable)
    void ContinueCommanderMode();
    
    UFUNCTION(BlueprintCallable)
    bool CanContinueCommanderMode();
    
    UFUNCTION(BlueprintCallable)
    void CancelSessionSearch();
    
};

