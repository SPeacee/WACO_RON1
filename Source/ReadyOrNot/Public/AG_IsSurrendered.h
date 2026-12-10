#pragma once
#include "CoreMinimal.h"
#include "AIActionGate.h"
#include "AG_IsSurrendered.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_IsSurrendered : public UAIActionGate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Time;
    
    UAG_IsSurrendered();

};

