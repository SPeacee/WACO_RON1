#pragma once
#include "CoreMinimal.h"
#include "AIAction.h"
#include "FallInAction.generated.h"

class UFallInActivity;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UFallInAction : public UAIAction {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FollowingDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UFallInActivity* FallInActivity;
    
    UFallInAction();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnFallInMovementStopped();
    
};

