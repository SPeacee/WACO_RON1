#pragma once
#include "CoreMinimal.h"
#include "InteractionsData.h"
#include "CancellableInteractionsData.generated.h"

class UAnimMontage;

UCLASS(Blueprintable)
class UCancellableInteractionsData : public UInteractionsData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* DriverMontageCancel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAnimMontage* DriverMontageCancel_FP;
    
    UCancellableInteractionsData();

};

