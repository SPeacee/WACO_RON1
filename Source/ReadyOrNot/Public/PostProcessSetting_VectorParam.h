#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Curves/CurveLinearColor.h"
#include "PostProcessSetting_Base.h"
#include "PostProcessSetting_VectorParam.generated.h"

USTRUCT(BlueprintType)
struct FPostProcessSetting_VectorParam : public FPostProcessSetting_Base {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Start;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector End;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true)) // Remove BlueprintReadWrite
    FRuntimeCurveLinearColor Curve;
    
    READYORNOT_API FPostProcessSetting_VectorParam();
};

