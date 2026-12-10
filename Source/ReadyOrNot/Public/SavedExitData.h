#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "SavedExitRoute.h"
#include "SavedExitData.generated.h"

USTRUCT(BlueprintType)
struct FSavedExitData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSavedExitRoute> PossibleRoutes;
    
    READYORNOT_API FSavedExitData();
};

