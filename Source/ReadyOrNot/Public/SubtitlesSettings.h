#pragma once
#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "SubtitlesSettings.generated.h"

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class READYORNOT_API USubtitlesSettings : public UDeveloperSettings {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString FallbackLocale;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, FText> AvailableLocales;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, float> VoiceLineCooldowns;
    
    USubtitlesSettings();

};

