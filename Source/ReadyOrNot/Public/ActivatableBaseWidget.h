#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "UObject/NoExportTypes.h"
#include "ActivatableBaseWidget.generated.h"

class AReadyOrNotGameState;
class UFMODEvent;
class UWidgetAnimation;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UActivatableBaseWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D MouseAxisDeltaThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D GamepadAxisDeltaThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotGameState* RONGS;
    
public:
    UActivatableBaseWidget();

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool UpdateDebugInfo();
    
    UFUNCTION(BlueprintCallable)
    void ToggleWidgetVisibility(bool bNotHitTestable);
    
protected:
    UFUNCTION(BlueprintCallable)
    void StopWidgetAnimation_Internal(UWidgetAnimation* InWidgetAnimation);
    
public:
    UFUNCTION(BlueprintCallable)
    void ShowWidget(bool bNotHitTestable);
    
protected:
    UFUNCTION(BlueprintCallable)
    void PlayWidgetAnimation_Internal(UWidgetAnimation* InWidgetAnimation, bool bRestartIfAlreadyPlaying);
    
    UFUNCTION(BlueprintCallable)
    void PlaySoundEffect(UFMODEvent* SoundEffectToPlay);
    
    UFUNCTION(BlueprintCallable)
    void PauseWidgetAnimation_Internal(UWidgetAnimation* InWidgetAnimation);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMouseAxisBeyondThreshold(const FVector2D& InMouseDelta);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsGamepadAxisBeyondThreshold(const FVector2D& InGamepadAxis);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    bool IsBlockingAnimationPlaying();
    
public:
    UFUNCTION(BlueprintCallable)
    void HideWidget();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasMouseMoved() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector2D GetMousePosition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector2D GetMouseDelta() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector2D GetCenterScreenPosition();
    
};

