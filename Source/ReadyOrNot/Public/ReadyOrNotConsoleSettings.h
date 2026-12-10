#pragma once
#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "ReadyOrNotConsoleSettings.generated.h"

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class READYORNOT_API UReadyOrNotConsoleSettings : public UDeveloperSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ApplicationScale;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HandheldApplicationScale;
    
    UReadyOrNotConsoleSettings();

};

