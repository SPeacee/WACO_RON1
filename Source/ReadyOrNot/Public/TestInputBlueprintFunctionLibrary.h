#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Engine/EngineBaseTypes.h"
#include "TestInputBlueprintFunctionLibrary.generated.h"

class UObject;

UCLASS(Blueprintable)
class UTestInputBlueprintFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UTestInputBlueprintFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void RonApplyInputAxis(UObject* Context, const FName& AxisName, float AxisValue);
    
    UFUNCTION(BlueprintCallable)
    static void RonApplyInputAction(UObject* Context, const FName& ActionName, TEnumAsByte<EInputEvent> InputEventType);
    
};

