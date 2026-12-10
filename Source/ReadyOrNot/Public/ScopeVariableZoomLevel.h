#pragma once
#include "CoreMinimal.h"
#include "ScopeVariableZoomLevel.generated.h"

USTRUCT(BlueprintType)
struct READYORNOT_API FScopeVariableZoomLevel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FieldOfView;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ZoomLevel;
    
    FScopeVariableZoomLevel();
};

