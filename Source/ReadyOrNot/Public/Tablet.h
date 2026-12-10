#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "BaseItem.h"
#include "Tablet.generated.h"

class UFMODEvent;
class UWidgetComponent;

UCLASS(Abstract, Blueprintable)
class READYORNOT_API ATablet : public ABaseItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidgetComponent* WidgetComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsTabletAwake;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator FocusedCameraRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator FocusedItemRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FocusedMinimumHorizontalFov;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FocusedTargetVerticalFov;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TabletFocusInterpSpeed;
    
    ATablet(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void WakeScreen();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SleepScreen();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PlayVibrationEvent();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PlaySoundEvent(UFMODEvent* Event);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PlayNotificationEvent();
    
    UFUNCTION(BlueprintCallable)
    void OnMissionSelected();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HolsterScreen();
    
};

