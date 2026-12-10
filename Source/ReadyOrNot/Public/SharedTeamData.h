#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ETeamType.h"
#include "SharedTeamData.generated.h"

USTRUCT(BlueprintType)
struct FSharedTeamData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector CommandLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector PreviousCommandLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ETeamType CommandTeam;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 NumInTeam;
    
    READYORNOT_API FSharedTeamData();
};

