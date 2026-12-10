#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "AIActionData.h"
#include "AIActionPresetData.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UAIActionPresetData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAIActionData Action;
    
    UAIActionPresetData();

};

