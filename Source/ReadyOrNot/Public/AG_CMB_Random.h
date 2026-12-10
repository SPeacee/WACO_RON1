#pragma once
#include "CoreMinimal.h"
#include "AG_CMB.h"
#include "AG_CMB_Random.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UAG_CMB_Random : public UAG_CMB {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RandomThreshold;
    
public:
    UAG_CMB_Random();

};

