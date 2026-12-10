#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateBrush.h"
#include "BaseWidget.h"
#include "HotkeysWidget.generated.h"

class ABaseItem;
class APlayerCharacter;
class UHorizontalBox;
class UHotkeyWidget;
class UOverlay;
class UWidget;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UHotkeysWidget : public UBaseWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOverlay* Hotkeys_Overlay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHorizontalBox* Hotkeys_Container;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHotkeyWidget* Hotkey_Grenade;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHotkeyWidget* Hotkey_Chemlight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHotkeyWidget* Hotkey_NVG;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHotkeyWidget* Hotkey_Scope;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHotkeyWidget* Hotkey_Attachment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHotkeyWidget* Hotkey_Bandages;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UHorizontalBox* Bandage_Container;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayerCharacter* PlayerCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush NVGOnIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush NVGOffIcon;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush LaserIconOn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush LaserIconOff;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush FlashlightIconOn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush FlashlightIconOff;
    
public:
    UHotkeysWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void SetHotkeyVisibility(UWidget* Widget, bool bCondition);
    
public:
    UFUNCTION(BlueprintCallable)
    void RefreshNVGIcon();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RefreshHotkeyInput();
    
    UFUNCTION(BlueprintCallable)
    void RefreshEmitterIcon();
    
    UFUNCTION(BlueprintCallable)
    void ItemEquipped(ABaseItem* Item);
    
};

