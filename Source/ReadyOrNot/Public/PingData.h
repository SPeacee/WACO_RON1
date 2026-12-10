#pragma once
#include "CoreMinimal.h"
#include "Styling/SlateBrush.h"
#include "PingData.generated.h"

USTRUCT(BlueprintType)
struct FPingData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlateBrush IconBrush;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText PingText;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Duration;
    
    READYORNOT_API FPingData();
};

