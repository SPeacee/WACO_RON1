#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "DebugData.h"
#include "GatherDebugInterface.generated.h"

UINTERFACE(Blueprintable)
class READYORNOT_API UGatherDebugInterface : public UInterface {
    GENERATED_BODY()
};

class READYORNOT_API IGatherDebugInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void GatherDebugText(FString& OutText);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void GatherDebugData(TArray<FDebugData>& OutDebugData);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DrawVisualDebug();
    
};

