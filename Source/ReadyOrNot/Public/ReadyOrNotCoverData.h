#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "CoverDataMain.h"
#include "ReadyOrNotCoverData.generated.h"

UCLASS(Blueprintable)
class READYORNOT_API UReadyOrNotCoverData : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCoverDataMain CoverData;
    
    UReadyOrNotCoverData();

};

