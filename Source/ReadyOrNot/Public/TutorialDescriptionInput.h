#pragma once
#include "CoreMinimal.h"
#include "TutorialDescriptionInput.generated.h"

USTRUCT(BlueprintType)
struct FTutorialDescriptionInput {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName InputName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 KeyIndex;
    
    READYORNOT_API FTutorialDescriptionInput();
};

