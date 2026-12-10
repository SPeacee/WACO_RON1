#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EClearDirection.h"
#include "ClearPoint.generated.h"

class ACoverLandmark;

USTRUCT(BlueprintType)
struct FClearPoint {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true, MakeEditWidget = true))
    FVector Location_Relative;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 Stage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EClearDirection Direction;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACoverLandmark*> CoverLandmarks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHasLineOfSightToDoor;
    
    READYORNOT_API FClearPoint();
};

