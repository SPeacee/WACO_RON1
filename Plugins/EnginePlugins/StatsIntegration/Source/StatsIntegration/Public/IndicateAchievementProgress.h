#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintAsyncActionBase.h"
#include "ResponseIndicateAchievementProgressDelegateDelegate.h"
#include "IndicateAchievementProgress.generated.h"

class UIndicateAchievementProgress;

UCLASS(Blueprintable)
class STATSINTEGRATION_API UIndicateAchievementProgress : public UBlueprintAsyncActionBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FResponseIndicateAchievementProgressDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FResponseIndicateAchievementProgressDelegate OnFailure;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString AchievementAPIName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 CurrentProgress;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxProgress;
    
    UIndicateAchievementProgress();

    UFUNCTION(BlueprintCallable)
    static UIndicateAchievementProgress* IndicateUserAchievementProgress(const FString& NewAchievementAPIName, int32 NewCurrentProgress, int32 NewMaxProgress);
    
};

