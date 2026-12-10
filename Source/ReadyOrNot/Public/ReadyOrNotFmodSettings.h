#pragma once
#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "ReadyOrNotFmodSettings.generated.h"

class UFMODBus;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class READYORNOT_API UReadyOrNotFmodSettings : public UDeveloperSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftObjectPtr<UFMODBus>> PauseMenuBuses;
    
    UReadyOrNotFmodSettings();

};

