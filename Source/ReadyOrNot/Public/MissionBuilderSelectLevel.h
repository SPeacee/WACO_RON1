#pragma once
#include "CoreMinimal.h"
#include "MissionSelectLevel.h"
#include "MissionBuilderSelectLevel.generated.h"

UCLASS(Blueprintable)
class UMissionBuilderSelectLevel : public UMissionSelectLevel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bFavourite;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString PresetName;
    
    UMissionBuilderSelectLevel();

};

