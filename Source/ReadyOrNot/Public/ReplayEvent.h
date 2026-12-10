#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EReplayEventType.h"
#include "ReplayEvent.generated.h"

USTRUCT(BlueprintType)
struct FReplayEvent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<EReplayEventType> EventType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector Location;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString AdditionalInformation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Timestamp;
    
    READYORNOT_API FReplayEvent();
};

