#pragma once
#include "CoreMinimal.h"
#include "HintDescriptionInput.generated.h"

USTRUCT(BlueprintType)
struct FHintDescriptionInput {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName InputName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 KeyIndex;
    
    READYORNOT_API FHintDescriptionInput();
};

