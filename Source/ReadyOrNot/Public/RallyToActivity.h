#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "BaseActivity.h"
#include "RallyToActivity.generated.h"

class AReadyOrNotCharacter;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API URallyToActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* Target;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag LeaderTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag SupportTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag AttackerTag;
    
public:
    URallyToActivity();

protected:
    UFUNCTION(BlueprintCallable)
    void TickMoveToTargetState(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void TickFindLOSOnTarget(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void EnterMoveToTargetState();
    
    UFUNCTION(BlueprintCallable)
    void EnterFindLOSOnTarget();
    
    UFUNCTION(BlueprintCallable)
    bool CanFindLOSOnTarget() const;
    
};

