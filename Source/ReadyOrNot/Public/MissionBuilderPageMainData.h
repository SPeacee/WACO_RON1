#pragma once
#include "CoreMinimal.h"
#include "MissionBuilderPageMainData.generated.h"

class UMissionBuilderUIPageData;

USTRUCT(BlueprintType)
struct FMissionBuilderPageMainData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UMissionBuilderUIPageData*> PageData;
    
    READYORNOT_API FMissionBuilderPageMainData();
};

