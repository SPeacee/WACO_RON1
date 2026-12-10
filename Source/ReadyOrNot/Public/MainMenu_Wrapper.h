#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "MainMenu_Wrapper.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMainMenu_Wrapper : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UMainMenu_Wrapper();

    UFUNCTION(BlueprintCallable)
    void OpenModMenu();
    
    UFUNCTION(BlueprintCallable)
    void CloseModMenu();
    
};

