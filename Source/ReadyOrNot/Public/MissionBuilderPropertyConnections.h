#pragma once
#include "CoreMinimal.h"
#include "MissionBuilderPropertyConnection.h"
#include "MissionBuilderPropertyConnections.generated.h"

USTRUCT(BlueprintType)
struct FMissionBuilderPropertyConnections {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FMissionBuilderPropertyConnection> Connections;
    
    READYORNOT_API FMissionBuilderPropertyConnections();
};

