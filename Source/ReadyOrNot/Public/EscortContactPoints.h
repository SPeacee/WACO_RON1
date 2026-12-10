#pragma once
#include "CoreMinimal.h"
#include "EscortContactPoints.generated.h"

class UBoneContactPoints;

USTRUCT(BlueprintType)
struct FEscortContactPoints {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBoneContactPoints* ContactPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MeshIndex;
    
    READYORNOT_API FEscortContactPoints();
};

