#pragma once
#include "CoreMinimal.h"
#include "MissionBuilderDifficultyData.generated.h"

USTRUCT(BlueprintType)
struct FMissionBuilderDifficultyData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseInBulletPointList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText CasualText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText StandardText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText HardText;
    
    READYORNOT_API FMissionBuilderDifficultyData();
};

