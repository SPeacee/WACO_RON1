#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "AGValidTarget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAGValidTarget : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowFriendly;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowEnemy;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowNeutral;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bAllowLastTrackedTarget;
    
    UAGValidTarget();

};

