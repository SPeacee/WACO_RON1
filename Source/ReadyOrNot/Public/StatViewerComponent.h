#pragma once
#include "CoreMinimal.h"
#include "StatComponentBase.h"
#include "StatViewerComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class READYORNOT_API UStatViewerComponent : public UStatComponentBase {
    GENERATED_BODY()
public:
    UStatViewerComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnStatChanged();
    
protected:
    UFUNCTION(BlueprintCallable)
    void HandleStatChanged(const FString& ChangedStatID);
    
public:
    UFUNCTION(BlueprintPure)
    int64 GetStatValue(bool GetGlobal) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetStatString(bool GetGlobal) const;
    
};

