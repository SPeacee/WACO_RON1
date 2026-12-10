#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "MissionSelectWidget.h"
#include "MissionOptionsWidget.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class READYORNOT_API UMissionOptionsWidget : public UMissionSelectWidget {
    GENERATED_BODY()
public:
    UMissionOptionsWidget();

    UFUNCTION(BlueprintCallable)
    void SetSelectedEntryPoint(FName EntryPoint);
    
    UFUNCTION(BlueprintCallable)
    void SetDifficulty(FGameplayTag Difficulty);
    
    UFUNCTION(BlueprintCallable)
    FName GetSelectedEntryPoint();
    
};

