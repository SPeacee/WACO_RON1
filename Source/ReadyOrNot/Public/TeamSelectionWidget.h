#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "ETeamType.h"
#include "TeamSelectionWidget.generated.h"

class UTeamPlayerItem;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UTeamSelectionWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UTeamSelectionWidget();

    UFUNCTION(BlueprintCallable)
    void OnRandomButtonClicked();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnListsChanged();
    
    UFUNCTION(BlueprintCallable)
    void OnConfirmButtonClicked();
    
    UFUNCTION(BlueprintCallable)
    void OnCancelButtonClicked();
    
    UFUNCTION(BlueprintCallable)
    void MovePlayerToTeam(UTeamPlayerItem* Player, ETeamType Team);
    
};

