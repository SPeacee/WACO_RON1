#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "BaseActivity.h"
#include "RegroupActivity.generated.h"

class AReadyOrNotCharacter;

UCLASS(Blueprintable, EditInlineNew, NonTransient)
class READYORNOT_API URegroupActivity : public UBaseActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AReadyOrNotCharacter* Target;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag RunnerTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag TargetTag;
    
public:
    URegroupActivity();

protected:
    UFUNCTION(BlueprintCallable)
    void TickFallbackToSquadMemberState(float DeltaTime, float Uptime);
    
    UFUNCTION(BlueprintCallable)
    void EnterFallbackToSquadMemberState();
    
};

