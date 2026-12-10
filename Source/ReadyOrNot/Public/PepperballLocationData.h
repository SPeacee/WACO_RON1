#pragma once
#include "CoreMinimal.h"
#include "PepperballLocationData.generated.h"

class AController;

USTRUCT(BlueprintType)
struct FPepperballLocationData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AController* LatestInstigatorForLocation;
    
    READYORNOT_API FPepperballLocationData();
};

