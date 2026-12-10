#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "AdminGameControls.generated.h"

class APlayerState;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAdminGameControls : public UUserWidget {
    GENERATED_BODY()
public:
    UAdminGameControls();

private:
    UFUNCTION(BlueprintCallable)
    void KickPlayer(APlayerState* KickingPlayerState, FText Reason);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAdmin();
    
    UFUNCTION(BlueprintCallable)
    void GetKickablePlayers(TArray<APlayerState*>& KickablePlayers);
    
};

