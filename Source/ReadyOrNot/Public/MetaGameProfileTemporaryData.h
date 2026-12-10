#pragma once
#include "CoreMinimal.h"
#include "ExfiltrationData.h"
#include "MetaGameProfileTemporaryData.generated.h"

USTRUCT(BlueprintType)
struct READYORNOT_API FMetaGameProfileTemporaryData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> NewCompletedLevels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSet<FName> NewProgressionTags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FExfiltrationData ExfilData;
    
    FMetaGameProfileTemporaryData();
};

