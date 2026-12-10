#pragma once
#include "CoreMinimal.h"
#include "AIActionConsideration.h"
#include "ETeamType.h"
#include "ACNumberOfNearbyAI.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UACNumberOfNearbyAI : public UAIActionConsideration {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETeamType TeamType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SearchRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMustBeVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMustBeActive;
    
public:
    UACNumberOfNearbyAI();

};

