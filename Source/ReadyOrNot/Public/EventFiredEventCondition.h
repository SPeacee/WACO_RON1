#pragma once
#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "MissionEventCondition.h"
#include "EventFiredEventCondition.generated.h"

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class UEventFiredEventCondition : public UMissionEventCondition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag EventTag;
    
    UEventFiredEventCondition();

private:
    UFUNCTION(BlueprintCallable)
    void HandleEventFired(FGameplayTag SourceTag);
    
};

