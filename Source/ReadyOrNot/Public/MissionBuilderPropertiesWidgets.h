#pragma once
#include "CoreMinimal.h"
#include "MissionBuilderPropertiesWidgets.generated.h"

USTRUCT(BlueprintType)
struct FMissionBuilderPropertiesWidgets {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FName> PropertiesIDs;
    
    READYORNOT_API FMissionBuilderPropertiesWidgets();
};

