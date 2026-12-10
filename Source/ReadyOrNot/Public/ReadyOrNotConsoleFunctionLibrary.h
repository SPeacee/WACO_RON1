#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "ERuntimeDevice.h"
#include "ReadyOrNotConsoleFunctionLibrary.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotConsoleFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UReadyOrNotConsoleFunctionLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsPcPlatform();
    
    UFUNCTION(BlueprintCallable)
    static ERuntimeDevice GetRuntimeDeviceProfile();
    
    UFUNCTION(BlueprintCallable)
    static void ConsoleApplyLevelSpecificSettings(const FString& MapName, bool QualityOverFrameRate);
    
};

