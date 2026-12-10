#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "UObject/NoExportTypes.h"
#include "EGasType.h"
#include "GasSource.generated.h"

UINTERFACE(Blueprintable)
class UGasSource : public UInterface {
    GENERATED_BODY()
};

class IGasSource : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    float PercentageAffectingPlayers() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    EGasType GetGasType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool GetGasReleaseLocation(FVector& OutLocation) const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    float GetGasRadius() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool AppliesStunDamage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool AffectsNavigation() const;
    
};

