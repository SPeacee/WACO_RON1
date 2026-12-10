#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ProgressionRequirement.generated.h"

UCLASS(Abstract, Blueprintable, CollapseCategories, EditInlineNew)
class READYORNOT_API UProgressionRequirement : public UObject {
    GENERATED_BODY()
public:
    UProgressionRequirement();

};

