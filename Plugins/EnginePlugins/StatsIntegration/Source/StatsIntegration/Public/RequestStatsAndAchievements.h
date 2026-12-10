#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "ResponseRequestStatsAndAchievementsDelegateDelegate.h"
#include "RequestStatsAndAchievements.generated.h"

class URequestStatsAndAchievements;

UCLASS(Blueprintable)
class STATSINTEGRATION_API URequestStatsAndAchievements : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FResponseRequestStatsAndAchievementsDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FResponseRequestStatsAndAchievementsDelegate OnFailure;
    
    URequestStatsAndAchievements();

    UFUNCTION(BlueprintCallable)
    static URequestStatsAndAchievements* RequestUserStatsAndAchievements();
    
};

