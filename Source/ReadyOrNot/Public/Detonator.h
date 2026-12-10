#pragma once
#include "CoreMinimal.h"
#include "BaseItem.h"
#include "Detonator.generated.h"

class APlacedC2Explosive;

UCLASS(Abstract, Blueprintable)
class READYORNOT_API ADetonator : public ABaseItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<APlacedC2Explosive*> PlacedCharges;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PlacedChargesCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxDetonationDistance;
    
    ADetonator(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_DetonateC2();
    
};

