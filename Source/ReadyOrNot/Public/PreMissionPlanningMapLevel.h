#pragma once
#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "PreMissionPlanningMapLevel.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UPreMissionPlanningMapLevel : public UUserWidget {
    GENERATED_BODY()
public:
    UPreMissionPlanningMapLevel();

private:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasDrawPermission(int32 PlayerPlanningNumber);
    
};

