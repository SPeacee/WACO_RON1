#pragma once
#include "CoreMinimal.h"
#include "Engine/EngineTypes.h"
#include "MoraleDamageTraceParameters.generated.h"

class AActor;
class UPrimitiveComponent;

USTRUCT(BlueprintType)
struct FMoraleDamageTraceParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ECollisionChannel> TraceChannel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> IgnoredActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UPrimitiveComponent*> IgnoredComponents;
    
    READYORNOT_API FMoraleDamageTraceParameters();
};

