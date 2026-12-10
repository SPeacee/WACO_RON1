#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ExitRoute.h"
#include "ExitData.generated.h"

USTRUCT(BlueprintType)
struct FExitData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FExitRoute> PossibleRoutes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Location;
    
    READYORNOT_API FExitData();
};

