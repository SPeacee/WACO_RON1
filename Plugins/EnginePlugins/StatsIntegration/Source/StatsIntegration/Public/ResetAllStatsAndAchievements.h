#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "ResponseResetStatsAndAchievementsDelegateDelegate.h"
#include "ResetAllStatsAndAchievements.generated.h"

class UResetAllStatsAndAchievements;

UCLASS(Blueprintable)
class STATSINTEGRATION_API UResetAllStatsAndAchievements : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FResponseResetStatsAndAchievementsDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FResponseResetStatsAndAchievementsDelegate OnFailure;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bresetAchievementsToo;
    
    UResetAllStatsAndAchievements();

    UFUNCTION(BlueprintCallable)
    static UResetAllStatsAndAchievements* ResetUserStatsAndAchievements(bool bAchievementsToo);
    
};

