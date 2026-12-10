#pragma once
#include "CoreMinimal.h"
#include "ETrackingSpotlightMode.h"
#include "TrackingSpotlightInitStruct.generated.h"

USTRUCT(BlueprintType)
struct READYORNOT_API FTrackingSpotlightInitStruct {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSpotlightEnabled;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    ETrackingSpotlightMode Mode;
    
    FTrackingSpotlightInitStruct();
};

