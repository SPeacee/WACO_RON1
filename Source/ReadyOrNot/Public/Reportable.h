#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "Reportable.generated.h"

class AReadyOrNotCharacter;

UINTERFACE(Blueprintable)
class READYORNOT_API UReportable : public UInterface {
    GENERATED_BODY()
};

class READYORNOT_API IReportable : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ReportToTOC(AReadyOrNotCharacter* Reporter, bool bPlayAnimation);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool GetTocResponseOverride(FString& OutTocLine);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetSpeechTypeForReport();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanReportNow();
    
};

