#pragma once
#include "CoreMinimal.h"
#include "CommonUserWidget.h"
#include "OnPauseMenuClosedDelegateDelegate.h"
#include "PauseMenu_Wrapper.generated.h"

class AReadyOrNotCharacter;
class UCommonActivatableWidget;
class UCommonActivatableWidgetStack;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UPauseMenu_Wrapper : public UCommonUserWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonActivatableWidgetStack* WidgetStack;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonActivatableWidget* PauseMenu;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPauseMenuClosedDelegate OnPauseMenuClosed;
    
    UPauseMenu_Wrapper();

    UFUNCTION(BlueprintCallable)
    void OpenPauseMenu();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnOwnerKilled(AReadyOrNotCharacter* InstigatorCharacter, AReadyOrNotCharacter* KilledCharacter);
    
public:
    UFUNCTION(BlueprintCallable)
    void ClosePauseMenu(bool bSkipInput);
    
};

