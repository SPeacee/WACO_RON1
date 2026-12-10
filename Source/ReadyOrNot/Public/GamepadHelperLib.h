#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "GamepadHelperLib.generated.h"

class UWorld;

UCLASS(Blueprintable)
class READYORNOT_API UGamepadHelperLib : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UGamepadHelperLib();

    UFUNCTION(BlueprintCallable)
    static int32 GetActiveButton(int32 CurrentIndex, int32 navigationDirection, TArray<bool> buttonAvailability);
    
    UFUNCTION(BlueprintCallable)
    static bool EnableCommonInputPreprocessing(UWorld* World, bool Enable);
    
};

