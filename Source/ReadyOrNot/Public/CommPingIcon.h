#pragma once
#include "CoreMinimal.h"
#include "CommPingIcon.generated.h"

class UCommPingWidget;

USTRUCT(BlueprintType)
struct READYORNOT_API FCommPingIcon {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftClassPtr<UCommPingWidget> Widget;
    
    FCommPingIcon();
};

