#pragma once
#include "CoreMinimal.h"
#include "ReadyOrNotGameState.h"
#include "PropHuntGS.generated.h"

class UStaticMesh;

UCLASS(Blueprintable)
class READYORNOT_API APropHuntGS : public AReadyOrNotGameState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    TArray<UStaticMesh*> AvailableProps;
    
    APropHuntGS(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

};

