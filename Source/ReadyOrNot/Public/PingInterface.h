#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "UObject/NoExportTypes.h"
#include "Styling/SlateBrush.h"
#include "PingInterface.generated.h"

UINTERFACE(Blueprintable, MinimalAPI)
class UPingInterface : public UInterface {
    GENERATED_BODY()
};

class IPingInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FText GetPingText();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FVector GetPingLocation();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FSlateBrush GetPingIcon();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    float GetPingDuration();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanPing();
    
};

