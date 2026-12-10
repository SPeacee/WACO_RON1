#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ExitRoute.generated.h"

class ADoor;
class AThreatAwarenessActor;

USTRUCT(BlueprintType)
struct FExitRoute {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ADoor*> Doors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AThreatAwarenessActor*> ThreatsOnRoute;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PathCost;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Location;
    
    READYORNOT_API FExitRoute();
};

