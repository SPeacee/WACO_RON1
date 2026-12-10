#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "EAchievementDisplayAttributeUE4.h"
#include "GetAchievementData.generated.h"

class UTexture2D;

UCLASS(Blueprintable)
class STATSINTEGRATION_API UGetAchievementData : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UGetAchievementData();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetNumAchievements();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetGlobalAchievementAchievedPercent(const FString& AchievementAPIName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetAchievementUnlockStatusAndUnlockTime(const FString& AchievementAPIName, bool& AchievementUnlocked, FDateTime& UnlockTime);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UTexture2D* GetAchievementIcon(const FString& AchievementAPIName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetAchievementDisplayAttribute(const FString& AchievementAPIName, EAchievementDisplayAttributeUE4 Attribute);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetAchievementAPIName(int32 AchievementIndex);
    
};

