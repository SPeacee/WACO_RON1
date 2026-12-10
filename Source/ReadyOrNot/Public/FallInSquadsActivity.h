#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "BaseSquadsActivity.h"
#include "FallInSquadsActivity.generated.h"

class ACyberneticCharacter;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UFallInSquadsActivity : public UBaseSquadsActivity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag LeaderTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag FollowerTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bLeaderMustUseMatchingSquadActivity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ACyberneticCharacter* Leader;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<ACyberneticCharacter*> Followers;
    
    UFallInSquadsActivity();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFallInMovementComplete();
    
};

