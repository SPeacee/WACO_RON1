#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "ScreenFooterEntry.h"
#include "ReplayControls.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UReplayControls : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FScreenFooterEntry PlayInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FScreenFooterEntry SelectInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FScreenFooterEntry BackInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FScreenFooterEntry CameraModeInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FScreenFooterEntry CameraZoomInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FScreenFooterEntry CycleActorInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FScreenFooterEntry ResetToDefaultInputAction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FScreenFooterEntry HideHUDInputAction;
    
    UReplayControls();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void UpdateMountedSocketSelections();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ToggleHUD();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SkipReplayForward();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SkipReplayBackward();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PreviousActor();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PauseReplay();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void NextActor();
    
};

