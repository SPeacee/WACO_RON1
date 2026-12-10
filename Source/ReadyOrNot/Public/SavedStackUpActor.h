#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ESquadPosition.h"
#include "SavedStackUpActor.generated.h"

USTRUCT(BlueprintType)
struct FSavedStackUpActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 Depth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESquadPosition StackUpPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LinkedDoorID;
    
    READYORNOT_API FSavedStackUpActor();
};

