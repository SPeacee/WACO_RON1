#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "EGameFeature.h"
#include "EGamePlatform.h"
#include "EGameVersionRestriction.h"
#include "GameFeatureLibrary.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UGameFeatureLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UGameFeatureLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsRunningInGeforceNow();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsGameVersionEnabled(EGameVersionRestriction InFeature);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsGameDemo();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsFullGame();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsFeatureEnabled(EGameFeature InFeature);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, Exec)
    static EGamePlatform GetPlatform();
    
    UFUNCTION(BlueprintCallable)
    static void ClearGameFeatureCache();
    
};

