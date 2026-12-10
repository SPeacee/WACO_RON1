#pragma once
#include "CoreMinimal.h"
#include "CCTVFloor.generated.h"

class ACCTVCameraPoint;

USTRUCT(BlueprintType)
struct FCCTVFloor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACCTVCameraPoint*> CameraPoints;
    
    READYORNOT_API FCCTVFloor();
};

