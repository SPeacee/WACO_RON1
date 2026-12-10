#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "CharacterStatusWidget.generated.h"

class UCharacterProxy;

UCLASS(Blueprintable, EditInlineNew)
class UCharacterStatusWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UCharacterProxy*> CharacterProxies;
    
public:
    UCharacterStatusWidget();

    UFUNCTION(BlueprintCallable)
    void SwapTeams();
    
    UFUNCTION(BlueprintCallable)
    void RefreshPlayers();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCharacterRemoved(UCharacterProxy* CharacterProxy);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnCharacterAdded(UCharacterProxy* CharacterProxy);
    
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    bool IsRefreshNeeded() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<UCharacterProxy*> GetCharacterProxies();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanSwapTeams() const;
    
};

