#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "ResponseStoreStatsAndAchievementsDelegateDelegate.h"
#include "StoreStatsAndAchievements.generated.h"

class UStoreStatsAndAchievements;

UCLASS(Blueprintable)
class STATSINTEGRATION_API UStoreStatsAndAchievements : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FResponseStoreStatsAndAchievementsDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FResponseStoreStatsAndAchievementsDelegate OnFailure;
    
    UStoreStatsAndAchievements();

    UFUNCTION(BlueprintCallable)
    static UStoreStatsAndAchievements* StoreUserStatsAndAchievements();
    
};

