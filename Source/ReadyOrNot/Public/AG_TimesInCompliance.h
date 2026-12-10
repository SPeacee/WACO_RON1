#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "AG_TimesInCompliance.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_TimesInCompliance : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxTimesInCompliance;
    
    UAG_TimesInCompliance();

};

