#pragma once
#include "CoreMinimal.h"
#include "HelicopterTriggerComponent.h"
#include "RadialTrackingInitStruct.h"
#include "TrackingCameraInitStruct.h"
#include "TrackingSpotlightInitStruct.h"
#include "HelicopterFeatureZoneComponent.generated.h"

class AHelicopter;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UHelicopterFeatureZoneComponent : public UHelicopterTriggerComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AHelicopter* Helicopter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRadialTrackingInitStruct TrackingInitStruct;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTrackingCameraInitStruct cameraInitStruct;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTrackingSpotlightInitStruct spotlightInitStruct;
    
public:
    UHelicopterFeatureZoneComponent(const FObjectInitializer& ObjectInitializer);

};

