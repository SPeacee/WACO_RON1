#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "SetAchievementData.generated.h"

UCLASS(Blueprintable)
class STATSINTEGRATION_API USetAchievementData : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    USetAchievementData();

    UFUNCTION(BlueprintCallable)
    static bool SetAchievement(const FString& AchievementAPIName);
    
    UFUNCTION(BlueprintCallable)
    static bool ClearAchievement(const FString& AchievementAPIName);
    
};

