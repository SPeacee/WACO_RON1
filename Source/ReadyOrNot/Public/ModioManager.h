#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ModioManager.generated.h"

class UModioManager;

UCLASS(Blueprintable)
class READYORNOT_API UModioManager : public UObject {
    GENERATED_BODY()
public:
    UModioManager();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsRestartRequired() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsModUpdating();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsModdingEnabled();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UModioManager* GetInstance();
    
    UFUNCTION(BlueprintCallable)
    void ClearUserData();
    
};

