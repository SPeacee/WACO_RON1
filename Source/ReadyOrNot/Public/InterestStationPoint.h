#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "InterestStationPoint.generated.h"

class ACyberneticCharacter;

USTRUCT(BlueprintType)
struct FInterestStationPoint {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RequiredTimeStationing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, EditFixedSize, Transient, meta=(AllowPrivateAccess=true))
    TMap<ACyberneticCharacter*, float> TimeStationing;
    
    READYORNOT_API FInterestStationPoint();
};

