#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "StatFunctionLibrary.generated.h"

class UStatSubsystem;

UCLASS(Blueprintable)
class READYORNOT_API UStatFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UStatFunctionLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UStatSubsystem* GetStatSubsystem();
    
    UFUNCTION(BlueprintPure)
    static float GetStatPercentage(int64 StatValue);
    
};

