#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "ECOOPMode.h"
#include "ReadyOrNotTriggerVolume.h"
#include "Templates/SubclassOf.h"
#include "UseabilityInterface.h"
#include "MissionPortal.generated.h"

class AMissionSelect;
class AReadyOrNotGameMode;
class AReadyOrNotPlayerController;
class UCommanderProfile;
class UInteractableComponent;
class ULightComponent;
class UMetaGameProfile;
class UReadyOrNotProfile;
class UStaticMeshComponent;
class UTextRenderComponent;

UCLASS(Blueprintable)
class READYORNOT_API AMissionPortal : public AReadyOrNotTriggerVolume, public IUseabilityInterface {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnMissionSelected);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCountdownStarted, float, Countdown);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnCountdownCancelled);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCMBHostFinishedModifying, bool, bFinishedModifying);
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UInteractableComponent* InteractableComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AReadyOrNotGameMode>> SelectableGameModes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AMissionSelect* MissionSelect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UReadyOrNotProfile* Profile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCommanderProfile* CommanderProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMetaGameProfile* MetaGameProfile;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextRenderComponent* WhiteboardText;
    
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMissionSelected OnMissionSelected_Delegate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_MissionURL, meta=(AllowPrivateAccess=true))
    FString MissionURL;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_MissionURL, meta=(AllowPrivateAccess=true))
    FString ModeURL;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_MissionDifficulty, meta=(AllowPrivateAccess=true))
    FGameplayTag MissionDifficulty;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    FName SelectedEntryPoint;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UStaticMeshComponent*> CompsToOutline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<ULightComponent*> LightsToEnable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UStaticMeshComponent*> CompsToOutlineMissionSelected;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<ULightComponent*> LightsToEnableMissionSelected;
    
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCountdownStarted OnCountdownStarted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCountdownCancelled OnCountdownCancelled;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnCMBHostFinishedModifying OnCMBHostFinishedModifying;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_ReadiedPlayersChange, meta=(AllowPrivateAccess=true))
    int32 NumReadyPlayers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_ReadiedPlayersChange, meta=(AllowPrivateAccess=true))
    int32 NumPlayersInLobby;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AReadyOrNotPlayerController*> ReadiedPlayers;
    
    AMissionPortal(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    static void SetSelectedMode(FName InMode);
    
    UFUNCTION(BlueprintCallable)
    static void SetSelectedMission(const FString& InMissionURL);
    
    UFUNCTION(BlueprintCallable)
    static void SetSelectedEntryPoint(FName EntryPoint);
    
    UFUNCTION(BlueprintCallable)
    static void SetDifficulty(FGameplayTag Difficulty);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_ReadiedPlayersChange();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_PlayersInLobbyChange();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_MissionURL();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_MissionDifficulty();
    
    UFUNCTION(BlueprintCallable)
    void OnPlayerReadyChange(AReadyOrNotPlayerController* ReadyOrNotPlayerController, bool bReady);
    
    UFUNCTION(BlueprintCallable)
    void OnPlayerJoinedLobby(AReadyOrNotPlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable)
    void OnMissionSelected();
    
    UFUNCTION(BlueprintCallable)
    void OnMissionBuilderUIRefresh(bool bFinishedModyfing);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_SetTimer(bool bEnabled, float SetTime);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsMissionStarting(bool& bStarting, float& Countdown);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsLevelUnlocked(const FString& InUrl, bool& OutIsUnlocked, float& OutScoreRequired, FString& OutLockedUrl);
    
    UFUNCTION(BlueprintCallable)
    static bool IsGameModeSelectable(ECOOPMode InMode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsCMBHostFinishedModifying() const;
    
    UFUNCTION(BlueprintCallable)
    static bool GetSelectedModeName(FString& OutName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetSelectedMode(FString& OutMode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetSelectedMission(FString& OutMissionURL);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetPlayersReady(int32& Ready, int32& Total);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool DoesLevelExistInBuild(const FString& InUrl);
    

    // Fix for true pure virtual functions not being implemented
};

