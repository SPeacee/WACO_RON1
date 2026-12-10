#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "EZonePriority.h"
#include "AG_HasUsedZoneAtPriorityLevel.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_HasUsedZoneAtPriorityLevel : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EZonePriority> PriorityList;
    
    UAG_HasUsedZoneAtPriorityLevel();

};

