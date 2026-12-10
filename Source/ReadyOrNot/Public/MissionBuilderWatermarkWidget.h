#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "MissionBuilderWatermarkWidget.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMissionBuilderWatermarkWidget : public UUserWidget {
    GENERATED_BODY()
public:
    UMissionBuilderWatermarkWidget();

protected:
    UFUNCTION(BlueprintCallable)
    void OnMissionBuilderQuickplayMissionChanged(bool bIsQuickplayMission);
    
    UFUNCTION(BlueprintCallable)
    void OnMissionBuilderOperationalChanged(bool bIsOperational, bool bIsMultiplayer);
    
};

