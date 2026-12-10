#pragma once
#include "CoreMinimal.h"
#include "ReportPlayerContext.generated.h"

USTRUCT(BlueprintType)
struct FReportPlayerContext {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> Reasons;
    
    READYORNOT_API FReportPlayerContext();
};

