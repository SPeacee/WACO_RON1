#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ScriptedLevelEvents.generated.h"

class ACyberneticCharacter;
class ACyberneticController;

UCLASS(Blueprintable)
class READYORNOT_API UScriptedLevelEvents : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UScriptedLevelEvents();

    UFUNCTION(BlueprintCallable)
    static void GiveWorldBuildingActivityByTag(ACyberneticController* Controller, FName Tag, float TimeDoingActivity);
    
    UFUNCTION(BlueprintCallable)
    static ACyberneticController* GetCyberneticsControllerByTag(FName Tag);
    
    UFUNCTION(BlueprintCallable)
    static ACyberneticCharacter* GetCyberneticsCharacterByTag(FName Tag);
    
};

