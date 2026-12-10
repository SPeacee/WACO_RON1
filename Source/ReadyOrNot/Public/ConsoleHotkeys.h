#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateBrush.h"
#include "Blueprint/UserWidget.h"
#include "EConsoleHotkeysLayout.h"
#include "EFireMode.h"
#include "ConsoleHotkeys.generated.h"

class ABaseItem;
class APlayerCharacter;
class UCommandWheel;
class UCommonVisibilitySwitcher;
class UConsoleHotkey;
class UHorizontalBox;
class UImage;
class UOverlay;
class URichTextBlock;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UConsoleHotkeys : public UUserWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHorizontalBox* DpadNavigation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* UpIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* RightIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* DownIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URichTextBlock* DownIconCounter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UImage* LeftIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UConsoleHotkey* HotkeyItemWheel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UConsoleHotkey* HotkeyItemBandages;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonVisibilitySwitcher* IconSwitcher;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOverlay* AttachmentPips;
    
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 MaxPips;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 CurrentPip;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float HoldProgress;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush OpticZoomInIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush OpticZoomOutIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush NVGOnIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush ToggleVOIPOnIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush ToggleVOIPOffIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush LocalVOIPIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush TeamVOIPIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush NVGOffIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush CycleCantedSightIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush CycleSecondarySightIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush CycleNeutralSightIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush ToggleNeutralSightIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush ToggleCantedSightIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush FireModeSafeIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush FireModeSingleIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush FireModeBurstIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush FireModeFullAutoIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush TeamViewIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush LaserIconOn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush LaserIconOff;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush FlashlightIconOn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush FlashlightIconOff;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush ChemlightIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush CirculateTeamLeftIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush CirculateTeamRightIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush QueueTeamIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush DontQueueTeamIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush MirrorgunIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush ShieldIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush BatteringRamIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush LauncherIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush BreachShotgunIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush LowReadyLowerIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush LowReadyRaiseIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommandWheel* CommandWheel;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerCharacter* PlayerCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ABaseItem* LastEquippedItem;
    
public:
    UConsoleHotkeys();

    UFUNCTION(BlueprintCallable)
    void UpdateVOIPIcons();
    
    UFUNCTION(BlueprintCallable)
    void UpdateSightIcon(bool bUsingCanted);
    
    UFUNCTION(BlueprintCallable)
    void UpdateItemHotkey(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void SetUpIsHidden(bool bHidden);
    
    UFUNCTION(BlueprintCallable)
    void SetSightIcon();
    
    UFUNCTION(BlueprintCallable)
    void SetRightIsHidden(bool bHidden);
    
    UFUNCTION(BlueprintCallable)
    void SetMaxPips(int32 InMaxPips);
    
    UFUNCTION(BlueprintCallable)
    void SetLowReadyIcon();
    
    UFUNCTION(BlueprintCallable)
    void SetLongTacticalIcon();
    
    UFUNCTION(BlueprintCallable)
    void SetLeftIsHidden(bool bHidden);
    
    UFUNCTION(BlueprintCallable)
    void SetLayout(TEnumAsByte<EConsoleHotkeysLayout> Layout);
    
    UFUNCTION(BlueprintCallable)
    void SetIsHidden(bool bHidden);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetIconActive(UImage* Icon, bool Active);
    
    UFUNCTION(BlueprintCallable)
    void SetHotkeyItemWheelIsHidden(bool bHidden);
    
    UFUNCTION(BlueprintCallable)
    void SetHoldProgress(float InProgress);
    
    UFUNCTION(BlueprintCallable)
    void SetDownIsHidden(bool bHidden);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentPip(int32 InCurrentPip);
    
    UFUNCTION(BlueprintCallable)
    void SetCommandWheelReference(UCommandWheel* CommandWheelPtr);
    
    UFUNCTION(BlueprintCallable)
    void SetChemlightHidden(bool bHidden);
    
    UFUNCTION(BlueprintCallable)
    void SetCantedSightsHiddenTraining(bool bHidden);
    
    UFUNCTION(BlueprintCallable)
    void SetAttachmentIcon();
    
    UFUNCTION(BlueprintCallable)
    void ResetIconColors();
    
    UFUNCTION(BlueprintCallable)
    void RefreshHotkeys();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnUpdateHoldProgress();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnRefreshPips();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnRebuildPips();
    
    UFUNCTION(BlueprintCallable)
    void OnFireModeChanged(APlayerCharacter* _pc, EFireMode newFireMode, EFireMode _lfm);
    
    UFUNCTION(BlueprintCallable)
    void OnChemlightThrown(APlayerCharacter* NewPlayerCharacter);
    
    UFUNCTION(BlueprintCallable)
    void OnBandagesUpdated();
    
protected:
    UFUNCTION(BlueprintCallable)
    void ItemEquipped(ABaseItem* Item);
    
public:
    UFUNCTION(BlueprintCallable)
    void InventoryChanged(ABaseItem* Item);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DPadUpPressed(bool Pressed);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DPadRightPressed(bool Pressed);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DPadLeftPressed(bool Pressed);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DPadDownPressed(bool Pressed);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ConsoleHotkeysEnabled();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ChangeKey();
    
};

