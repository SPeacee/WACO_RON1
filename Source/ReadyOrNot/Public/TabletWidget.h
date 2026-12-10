#pragma once
#include "CoreMinimal.h"
#include "MissionPlanWidget.h"
#include "TabletWidget.generated.h"

class UCommonUserWidget;
class UTeamViewWidget;
class UWidgetSwitcher;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UTabletWidget : public UMissionPlanWidget {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTeamViewWidget* TeamView;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWidgetSwitcher* ScreenSwitcher;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UCommonUserWidget* OverlayWidget;
    
    UTabletWidget();

    UFUNCTION(BlueprintCallable)
    int32 GetActiveButton(int32 CurrentIndex, int32 navigationDirection, TArray<bool> buttonVisibilities);
    
};

