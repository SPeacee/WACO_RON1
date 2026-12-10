#pragma once
#include "CoreMinimal.h"
#include "InputCoreTypes.h"
#include "CommonActivatableWidget.h"
#include "Styling/SlateColor.h"
#include "EPlayerHealthStatus.h"
#include "ETeamType.h"
#include "TeamViewWidget.generated.h"

class ACCTVCameraPoint;
class AHelicopter;
class UImage;
class UMaterialInstanceDynamic;
class UOverlay;
class URichTextBlock;
class UTextBlock;

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API UTeamViewWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowHelicopterView;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* PlayerViewImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* PlayerNameText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* PlayerHealthStatusText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* PlayerTeamIndicatorImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* SwitchViewRichText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* CloseViewRichText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTextBlock* CurrentViewIndexText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOverlay* HelicopterNoImage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<ETeamType, FSlateColor> TeamColorMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EPlayerHealthStatus, FSlateColor> HealthStatusColorMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<ACCTVCameraPoint> CurrentCamera;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* DynamicMat;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AHelicopter> Helicopter;
    
public:
    UTeamViewWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateInputText();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void Tick_TeamViewOn();
    
    UFUNCTION(BlueprintCallable)
    void OnInputMethodChanged(ECommonInputType InputType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText FormatKeybindText(const FText& InputEvent, const FText& InputAction);
    
};

