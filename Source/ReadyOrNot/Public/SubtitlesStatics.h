#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "SubtitlesStatics.generated.h"

class UObject;

UCLASS(Blueprintable)
class READYORNOT_API USubtitlesStatics : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    USubtitlesStatics();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void PlaySubtitles(UObject* WorldContextObject, const FString& Speaker, const FString& VoiceLine, float Length, FName SpeakerTag, const FString& NameLookupOverride);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TMap<FString, FText> GetAvailableLocales();
    
};

