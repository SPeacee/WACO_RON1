#pragma once
#include "CoreMinimal.h"
#include "BaseWidget.h"
#include "ConsoleContextSwitcher.generated.h"

class ABaseMagazineWeapon;
class UConsoleFireModes;
class UConsoleMagSelection;
class UConsoleSelection;
class UWidgetAnimation;
class UWidgetSwitcher;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UConsoleContextSwitcher : public UBaseWidget {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidgetSwitcher* ContextSwitcher;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UConsoleSelection* GrenadeSelection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UConsoleSelection* TacticalSelection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UConsoleFireModes* FireModes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UConsoleMagSelection* MagSelection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* FadeIn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWidgetAnimation* FadeOut;
    
public:
    UConsoleContextSwitcher();

protected:
    UFUNCTION(BlueprintCallable)
    void SwapToTactical();
    
    UFUNCTION(BlueprintCallable)
    void SwapToMag(ABaseMagazineWeapon* MagazineWeapon);
    
    UFUNCTION(BlueprintCallable)
    void SwapToGrenades();
    
    UFUNCTION(BlueprintCallable)
    void SwapToFireModes();
    
};

