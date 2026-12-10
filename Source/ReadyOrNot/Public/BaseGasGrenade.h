#pragma once
#include "CoreMinimal.h"
#include "BaseGrenade.h"
#include "GasSource.h"
#include "BaseGasGrenade.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API ABaseGasGrenade : public ABaseGrenade, public IGasSource {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxGasPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LocationRecordingRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RecordDistanceThreshold;
    
    ABaseGasGrenade(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void RecordLocation();
    

    // Fix for true pure virtual functions not being implemented
};

