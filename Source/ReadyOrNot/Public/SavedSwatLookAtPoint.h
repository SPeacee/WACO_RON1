#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "SavedSwatLookAtPoint.generated.h"

USTRUCT(BlueprintType)
struct FSavedSwatLookAtPoint {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIntVector Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LinkedDoorID;
    
    READYORNOT_API FSavedSwatLookAtPoint();
};

