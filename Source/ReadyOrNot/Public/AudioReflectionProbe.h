#pragma once
#include "CoreMinimal.h"
#include "AudioReflectionProbe.generated.h"

class AReflectionProbe;

USTRUCT(BlueprintType)
struct READYORNOT_API FAudioReflectionProbe {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<AReflectionProbe> Actor;
    
public:
    FAudioReflectionProbe();
};

