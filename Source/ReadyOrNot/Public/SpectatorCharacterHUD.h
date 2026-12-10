#pragma once
#include "CoreMinimal.h"
#include "BaseWidget.h"
#include "SpectatorCharacterHUD.generated.h"

class AReadyOrNotCharacter;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API USpectatorCharacterHUD : public UBaseWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bIsActive;
    
    USpectatorCharacterHUD();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void VOIPTogglePressed(bool MutedState);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void TeamChatPressed();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ShowHUD();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnNewCharacterViewed(AReadyOrNotCharacter* NewViewTarget);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnActivate();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void HideHUD();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ChatPressed();
    
};

