#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ReceiveAISenseUpdates.h"
#include "FlashLightTrackingPoint.generated.h"

class ACyberneticController;
class UAIPerceptionStimuliSourceComponent;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class READYORNOT_API AFlashLightTrackingPoint : public AActor, public IReceiveAISenseUpdates {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bIsPrimary: 1;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* MeshComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UAIPerceptionStimuliSourceComponent* PerceptionStimuliComp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ACyberneticController*> SensedByControllers;
    
public:
    AFlashLightTrackingPoint(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

