#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Volume.h"
#include "SpinTestHeatmapVolume.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API ASpinTestHeatmapVolume : public AVolume {
    GENERATED_BODY()
public:
    ASpinTestHeatmapVolume(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void VisualizeHeatMapIfExists();
    
    UFUNCTION(BlueprintCallable)
    void FlushVisualization();
    
};

