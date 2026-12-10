#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Components/SplineComponent.h"
#include "ECameraState.h"
#include "ESplineRotation.h"
#include "ReadyOrNotPlayerController.h"
#include "ReplayController.generated.h"

class AActor;
class ACivilianCharacter;
class APlayerCharacter;
class AReplaySplineActor;
class ASWATCharacter;
class ASuspectCharacter;
class UReplayControls;
class UUserWidget;

UCLASS(Blueprintable)
class READYORNOT_API AReplayController : public AReadyOrNotPlayerController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReplaySplineActor* ReplaySplineActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TotalSplineTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsFollowingSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeltaSplineTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ESplineRotation> SplineRotationType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ECameraState> CurrentCameraState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> SelectableActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* SelectedActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SelectedActorIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsReplayMenuOpen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UReplayControls* ReplayControls;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AdjustableVerticalOffset;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UUserWidget* EscapeWidgetInstance;
    
public:
    AReplayController(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    static void ToggleThumbstickNavigation(bool bEnableThumbstickNavigation);
    
    UFUNCTION(BlueprintCallable)
    void ToggleHUD();
    
public:
    UFUNCTION(BlueprintCallable)
    void StopFollowingSpline();
    
private:
    UFUNCTION(BlueprintCallable)
    void SkipReplayForward();
    
    UFUNCTION(BlueprintCallable)
    void SkipReplayBackward();
    
public:
    UFUNCTION(BlueprintCallable)
    void SetViewOverride();
    
    UFUNCTION(BlueprintCallable)
    bool SetPausedState(bool bDoPause, bool bMuteAudio);
    
    UFUNCTION(BlueprintCallable)
    bool SetPaused(bool bDoPause);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentReplayTimeToSeconds(float Seconds);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentReplayPlayRate(float PlayRate);
    
    UFUNCTION(BlueprintCallable)
    void RevertPreviousCameraState();
    
    UFUNCTION(BlueprintCallable)
    void RemoveSplinePoint(int32 Index);
    
    UFUNCTION(BlueprintCallable)
    void RefreshSelectableActors();
    
    UFUNCTION(BlueprintCallable)
    void PreviousSelectableActor();
    
private:
    UFUNCTION(BlueprintCallable)
    void PreviousActor();
    
    UFUNCTION(BlueprintCallable)
    void PauseReplay();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnScrubInitiated();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnScrubComplete();
    
    UFUNCTION(BlueprintCallable)
    void OnPostDynamicLoad();
    
    UFUNCTION(BlueprintCallable)
    void OnPlayerChangeCameraState(TEnumAsByte<ECameraState> NewState);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPauseMenuOpened();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPauseMenuClosed();
    
    UFUNCTION(BlueprintCallable)
    void OnFirstDynamicLoad();
    
    UFUNCTION(BlueprintCallable)
    void OnDynamicLoad();
    
    UFUNCTION(BlueprintCallable)
    void OnChangeSelectedActor();
    
    UFUNCTION(BlueprintCallable)
    void NextSelectableActor();
    
private:
    UFUNCTION(BlueprintCallable)
    void NextActor();
    
public:
    UFUNCTION(BlueprintCallable)
    TArray<FSplinePoint> GetSplinePoints();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurrentReplayTotalTimeInSeconds() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCurrentReplayCurrentTimeInSeconds() const;
    
    UFUNCTION(BlueprintCallable)
    TArray<ASWATCharacter*> GetAllSwatAI();
    
    UFUNCTION(BlueprintCallable)
    TArray<ASuspectCharacter*> GetAllSuspectAI();
    
    UFUNCTION(BlueprintCallable)
    TArray<APlayerCharacter*> GetAllPlayers();
    
    UFUNCTION(BlueprintCallable)
    TArray<ACivilianCharacter*> GetAllCivilianAI();
    
    UFUNCTION(BlueprintCallable)
    FString GetActorName(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    void ClearSplinePoints();
    
    UFUNCTION(BlueprintCallable)
    void BeginFollowingSpline();
    
    UFUNCTION(BlueprintCallable)
    void ApplyNewCameraState();
    
    UFUNCTION(BlueprintCallable)
    void ApplyCameraState();
    
    UFUNCTION(BlueprintCallable)
    void AddSplinePoint(FVector Location, FRotator Rotation);
    
};

