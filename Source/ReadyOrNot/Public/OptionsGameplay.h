#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "OptionsGameplay.generated.h"

class UOptionsButtonWithStatus;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UOptionsGameplay : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOptionsButtonWithStatus* LinkAccountButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOptionsButtonWithStatus* CrossplayButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOptionsButtonWithStatus* AllowModdedPlayerButton;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UOptionsButtonWithStatus* JoinModdedServersButton;
    
    UOptionsGameplay();

    UFUNCTION(BlueprintCallable)
    void UpdateModdedButtons(float DeltaTime, FText GoToMainMenuText);
    
    UFUNCTION(BlueprintCallable)
    void UpdateEOSButtons(float DeltaTime, FText WaitingForNetwork, FText NetworkErrorText, FText GoToMainMenuText, FText AccountLinkedToText, FText CrossplayRequireEOSText, FText EnableSystemSettingCrossplayXSX, FText EnabledText, FText DisabledText);
    
};

