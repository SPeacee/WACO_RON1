#pragma once
#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "MissionPlanLineColors.h"
#include "PlanningLine.h"
#include "MissionPlanLinesWidget.generated.h"

class UMaterialInterface;

UCLASS(Blueprintable)
class READYORNOT_API UMissionPlanLinesWidget : public UWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LineWidth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FirstNodeRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NodeRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* LineMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bOnlyDrawPreviewLine;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FMissionPlanLineColors LineColors;
    
    UMissionPlanLinesWidget();

    UFUNCTION(BlueprintCallable)
    void SetPreviewLine(const FPlanningLine& Line);
    
    UFUNCTION(BlueprintCallable)
    void SetLineColors(const FMissionPlanLineColors& InLineColors);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentFloor(int32 Floor);
    
};

