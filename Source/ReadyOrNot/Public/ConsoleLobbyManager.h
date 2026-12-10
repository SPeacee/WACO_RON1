#pragma once
#include "CoreMinimal.h"
#include "ELobbyPrivacy.h"
#include "MenuWidget.h"
#include "ConsoleLobbyManager.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UConsoleLobbyManager : public UMenuWidget {
    GENERATED_BODY()
public:
    UConsoleLobbyManager();

    UFUNCTION(BlueprintCallable)
    void SetLobbyPrivacy(ELobbyPrivacy privacy);
    
};

