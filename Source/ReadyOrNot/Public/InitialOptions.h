#pragma once
#include "CoreMinimal.h"
#include "CommonActivatableWidget.h"
#include "InitialOptions.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class READYORNOT_API UInitialOptions : public UCommonActivatableWidget {
    GENERATED_BODY()
public:
    UInitialOptions();

    UFUNCTION(BlueprintCallable)
    static bool IsInitialOptionsSet();
    
    UFUNCTION(BlueprintCallable)
    void InitialOptionsIsSet();
    
    UFUNCTION(BlueprintCallable)
    static FString GetSystemLanguage();
    
    UFUNCTION(BlueprintCallable)
    static void DebugResetInitialOptions();
    
};

