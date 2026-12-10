#pragma once
#include "CoreMinimal.h"
#include "Net/Serialization/FastArraySerializer.h"
#include "PlanningDrawing.h"
#include "PlanningDrawingArray.generated.h"

USTRUCT(BlueprintType)
struct FPlanningDrawingArray : public FFastArraySerializer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPlanningDrawing> Items;
    
    READYORNOT_API FPlanningDrawingArray();
};

