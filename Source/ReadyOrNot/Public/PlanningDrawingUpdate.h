#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "PlanningDrawingUpdate.generated.h"

USTRUCT(BlueprintType)
struct FPlanningDrawingUpdate {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVector2D> NewPoints;
    
    READYORNOT_API FPlanningDrawingUpdate();
};

