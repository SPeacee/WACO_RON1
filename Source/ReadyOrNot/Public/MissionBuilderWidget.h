#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "MissionBuilderWidget.generated.h"

class UMissionBuilderMainMenuOverlay;

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UMissionBuilderWidget : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UMissionBuilderMainMenuOverlay> OwningMBMainMenuOverlay;
    
public:
    UMissionBuilderWidget();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    UMissionBuilderMainMenuOverlay* GetOwningMBMainMenuOverlay() const;
    
};

