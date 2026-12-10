#pragma once
#include "CoreMinimal.h"
#include "BaseActivity.h"
#include "SearchLandmarkActivity.generated.h"

class ACoverLandmark;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API USearchLandmarkActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ACoverLandmark* CoverLandmark;
    
    USearchLandmarkActivity();

protected:
    UFUNCTION(BlueprintCallable)
    void TickSearchStage(float DeltaTime, float Uptime);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void Notify_SearchLandmark();
    
protected:
    UFUNCTION(BlueprintCallable)
    bool IsSearchFinished() const;
    
    UFUNCTION(BlueprintCallable)
    void EnterSearchStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterMoveToStage();
    
    UFUNCTION(BlueprintCallable)
    void EnterCompleteStage();
    
    UFUNCTION(BlueprintCallable)
    bool CanSearchNow() const;
    
    UFUNCTION(BlueprintCallable)
    bool CanAbortSearch() const;
    
};

