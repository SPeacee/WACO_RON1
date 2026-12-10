#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "EOcclusionType.h"
#include "EPropagationType.h"
#include "PropagationTestactor.generated.h"

class UBillboardComponent;
class UFMODEvent;

UCLASS(Blueprintable)
class READYORNOT_API APropagationTestactor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TickInterval;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UFMODEvent* Event;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDebugMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBillboardComponent* BillBoard;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EOcclusionType OcclusionType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPropagationType PropagationType;
    
    APropagationTestactor(const FObjectInitializer& ObjectInitializer);

};

