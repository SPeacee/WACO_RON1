#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "ETeamType.h"
#include "AGAnyNearbyAI.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAGAnyNearbyAI : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETeamType TeamType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SearchRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMustBeVisible;
    
    UAGAnyNearbyAI();

};

