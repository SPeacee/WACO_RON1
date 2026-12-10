#pragma once
#include "CoreMinimal.h"
#include "Subsystems/WorldSubsystem.h"
#include "GameplayTagContainer.h"
#include "OnMissionEventDelegate.h"
#include "MissionEventSubsystem.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UMissionEventSubsystem : public UWorldSubsystem {
    GENERATED_BODY()
public:
    UMissionEventSubsystem();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasEventFired(FGameplayTag EventTag);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTimeEventFired(FGameplayTag EventTag);
    
    UFUNCTION(BlueprintCallable)
    void FireEvent(FGameplayTag EventTag, bool bAllowRefire);
    
    UFUNCTION(BlueprintCallable)
    void AddEventListener(FGameplayTag EventTag, FOnMissionEvent Delegate);
    
};

