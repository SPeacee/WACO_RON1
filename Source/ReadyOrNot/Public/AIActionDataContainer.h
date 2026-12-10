#pragma once
#include "CoreMinimal.h"
#include "AIActionData.h"
#include "AIActionDataContainer.generated.h"

class UAIActionPresetData;

USTRUCT(BlueprintType)
struct FAIActionDataContainer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIActionData Data;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UAIActionPresetData* Preset;
    
    READYORNOT_API FAIActionDataContainer();
};

