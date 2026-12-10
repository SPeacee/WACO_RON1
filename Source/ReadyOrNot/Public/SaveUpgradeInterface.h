#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "SaveUpgradeInterface.generated.h"

UINTERFACE(Blueprintable)
class USaveUpgradeInterface : public UInterface {
    GENERATED_BODY()
};

class ISaveUpgradeInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool UpgradeSave_Version2to3();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool UpgradeSave_Version1to2();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    int32 GetCurrentSaveVersion();
    
};

